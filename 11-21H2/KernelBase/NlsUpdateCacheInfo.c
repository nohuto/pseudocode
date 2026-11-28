/*
 * XREFs of NlsUpdateCacheInfo @ 0x1800365EC
 * Callers:
 *     UpdateNlsInfoCache @ 0x18003646C (UpdateNlsInfoCache.c)
 *     GetUserOverrideString @ 0x180051520 (GetUserOverrideString.c)
 *     GetUserOverrideWord @ 0x180051F60 (GetUserOverrideWord.c)
 * Callees:
 *     ReadSettingsCache @ 0x18007DA8C (ReadSettingsCache.c)
 */

char __fastcall NlsUpdateCacheInfo(_DWORD *a1, void *a2, int a3)
{
  _KEY_VALUE_ENTRY *v6; // rbx
  wchar_t *Heap; // rax
  wchar_t *v8; // rsi
  bool v9; // cf
  ULONG *p_DataLength; // r14
  int v11; // ecx
  __int64 v12; // rax
  char *v13; // r15
  __int64 v14; // r13
  char *v15; // r12
  __int64 v16; // r15
  NTSTATUS v17; // eax
  const wchar_t *v18; // r8
  ULONG v19; // ecx
  ULONG v20; // edx
  __int64 v21; // rdx
  ULONG v22; // ecx
  errno_t v23; // eax
  __int16 v24; // ax
  __int16 v25; // dx
  _KEY_VALUE_ENTRY *v26; // rax
  __int64 v27; // r9
  _KEY_VALUE_ENTRY *v28; // rdx
  ULONG BufferLength; // [rsp+30h] [rbp-58h] BYREF
  char *v31; // [rsp+38h] [rbp-50h]
  __int64 v32; // [rsp+40h] [rbp-48h]
  char *v33; // [rsp+48h] [rbp-40h]
  int v34; // [rsp+90h] [rbp+8h]
  ULONG RequiredBufferLength; // [rsp+A8h] [rbp+20h] BYREF

  a1[394] = a3;
  *(_DWORD *)((char *)a1 + 1242) = 0xFFFF;
  a1[313] = 0xFFFF;
  *(_DWORD *)((char *)a1 + 1414) = 0xFFFF;
  v6 = 0LL;
  Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x67CuLL);
  v8 = Heap;
  if ( a3 )
  {
    if ( a2 )
    {
      if ( Heap )
      {
        v26 = (_KEY_VALUE_ENTRY *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x67CuLL);
        v6 = v26;
        if ( v26 )
        {
          v27 = 30LL;
          v28 = v26;
          do
          {
            v28->ValueName = *(PUNICODE_STRING *)((char *)&v28->ValueName + (char *)&OverrideDetails - (char *)v26);
            ++v28;
            --v27;
          }
          while ( v27 );
          BufferLength = 940;
          RequiredBufferLength = 0;
          if ( NtQueryMultipleValueKey(a2, v26, 0x1Eu, v8, &BufferLength, &RequiredBufferLength) < 0 )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
            v6 = 0LL;
          }
        }
      }
    }
  }
  v9 = a3 != 0;
  p_DataLength = &v6->DataLength;
  v11 = 0;
  v12 = 0LL;
  v34 = 0;
  v32 = 0LL;
  v13 = (char *)((char *)&OverrideDetails - (char *)v6);
  v14 = v9 ? 32LL : 1LL;
  v15 = (char *)(&unk_1801F0BF8 - (_UNKNOWN *)v6);
  v33 = (char *)((char *)&OverrideDetails - (char *)v6);
  v31 = (char *)(&unk_1801F0BF8 - (_UNKNOWN *)v6);
  do
  {
    v16 = *(_QWORD *)&v13[(_QWORD)p_DataLength];
    if ( v6 && v11 < 30 )
    {
      v19 = *p_DataLength;
      v18 = (wchar_t *)((char *)v8 + p_DataLength[1]);
      RequiredBufferLength = *p_DataLength;
      v20 = p_DataLength[2];
    }
    else
    {
      if ( v12 >= v14 || !a2 || !v8 )
        goto LABEL_9;
      v17 = NtQueryValueKey(
              a2,
              *(PUNICODE_STRING *)((char *)p_DataLength + (_QWORD)v33 - 8),
              KeyValuePartialInformation,
              v8,
              0xB6u,
              &RequiredBufferLength);
      v18 = v8 + 6;
      v19 = RequiredBufferLength - 12;
      RequiredBufferLength -= 12;
      v20 = *((_DWORD *)v8 + 1);
      if ( v17 < 0 )
        goto LABEL_8;
    }
    if ( v20 != 1 || !v18 || !v19 || (v19 & 1) != 0 || *(const wchar_t *)((char *)v18 + v19 - 2) )
    {
LABEL_8:
      v11 = v34;
LABEL_9:
      *(_WORD *)((char *)a1 + v16) = -1;
      if ( *(_QWORD *)((char *)p_DataLength + (_QWORD)v15) )
        *(_WORD *)((char *)a1 + v16 + 2) = 0;
      goto LABEL_11;
    }
    v21 = *(_QWORD *)((char *)p_DataLength + (_QWORD)v15);
    v22 = (v19 >> 1) - 1;
    RequiredBufferLength = v22;
    if ( v21 )
    {
      v23 = wcsncpy_s((wchar_t *)((char *)a1 + v16 + 2), v21 - 1, v18, v22);
      v11 = v34;
      if ( v23 )
      {
        v24 = -1;
        *(_WORD *)((char *)a1 + v16 + 2) = 0;
      }
      else
      {
        v24 = RequiredBufferLength;
      }
      v15 = v31;
      *(_WORD *)((char *)a1 + v16) = v24;
    }
    else
    {
      v25 = 0;
      if ( v22 - 1 <= 2 )
      {
        while ( (unsigned __int16)(*v18 - 48) <= 9u )
        {
          --v22;
          v25 = *v18++ + 10 * v25 - 48;
          RequiredBufferLength = v22;
          if ( !v22 )
            goto LABEL_32;
        }
      }
      v25 = -1;
LABEL_32:
      v11 = v34;
      *(_WORD *)((char *)a1 + v16) = v25;
    }
LABEL_11:
    ++v11;
    v13 = v33;
    v12 = v32 + 1;
    p_DataLength += 6;
    v34 = v11;
    ++v32;
  }
  while ( (unsigned int)v11 < 0x20 );
  if ( v6 )
    LOBYTE(v12) = RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
  if ( v8 )
    LOBYTE(v12) = RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
  if ( a3 && a2 )
    LOBYTE(v12) = ReadSettingsCache(a1, a2);
  return v12;
}
