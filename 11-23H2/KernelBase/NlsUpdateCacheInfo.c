/*
 * XREFs of NlsUpdateCacheInfo @ 0x18005CB9C
 * Callers:
 *     GetUserOverrideString @ 0x180039FF0 (GetUserOverrideString.c)
 *     GetUserOverrideWord @ 0x18003B220 (GetUserOverrideWord.c)
 *     UpdateNlsInfoCache @ 0x18005C980 (UpdateNlsInfoCache.c)
 * Callees:
 *     ReadSettingsCache @ 0x18005D164 (ReadSettingsCache.c)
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
  ULONG v17; // ecx
  const wchar_t *v18; // r8
  ULONG v19; // edx
  __int64 v20; // rdx
  ULONG v21; // ecx
  errno_t v22; // eax
  __int16 v23; // ax
  __int16 v24; // dx
  NTSTATUS v25; // eax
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
  v15 = (char *)(&unk_180222148 - (_UNKNOWN *)v6);
  v33 = (char *)((char *)&OverrideDetails - (char *)v6);
  v31 = (char *)(&unk_180222148 - (_UNKNOWN *)v6);
  do
  {
    v16 = *(_QWORD *)&v13[(_QWORD)p_DataLength];
    if ( v6 && v11 < 30 )
    {
      v17 = *p_DataLength;
      v18 = (wchar_t *)((char *)v8 + p_DataLength[1]);
      RequiredBufferLength = *p_DataLength;
      v19 = p_DataLength[2];
    }
    else
    {
      if ( v12 >= v14 || !a2 || !v8 )
        goto LABEL_5;
      v25 = NtQueryValueKey(
              a2,
              *(PUNICODE_STRING *)((char *)p_DataLength + (_QWORD)v33 - 8),
              KeyValuePartialInformation,
              v8,
              0xB6u,
              &RequiredBufferLength);
      v18 = v8 + 6;
      v17 = RequiredBufferLength - 12;
      RequiredBufferLength -= 12;
      v19 = *((_DWORD *)v8 + 1);
      if ( v25 < 0 )
        goto LABEL_32;
    }
    if ( v19 != 1 || !v18 || !v17 || (v17 & 1) != 0 || *(const wchar_t *)((char *)v18 + v17 - 2) )
    {
LABEL_32:
      v11 = v34;
LABEL_5:
      *(_WORD *)((char *)a1 + v16) = -1;
      if ( *(_QWORD *)((char *)p_DataLength + (_QWORD)v15) )
        *(_WORD *)((char *)a1 + v16 + 2) = 0;
      goto LABEL_7;
    }
    v20 = *(_QWORD *)((char *)p_DataLength + (_QWORD)v15);
    v21 = (v17 >> 1) - 1;
    RequiredBufferLength = v21;
    if ( v20 )
    {
      v22 = wcsncpy_s((wchar_t *)((char *)a1 + v16 + 2), v20 - 1, v18, v21);
      v11 = v34;
      if ( v22 )
      {
        v23 = -1;
        *(_WORD *)((char *)a1 + v16 + 2) = 0;
      }
      else
      {
        v23 = RequiredBufferLength;
      }
      v15 = v31;
      *(_WORD *)((char *)a1 + v16) = v23;
    }
    else
    {
      v24 = 0;
      if ( v21 - 1 <= 2 )
      {
        while ( (unsigned __int16)(*v18 - 48) <= 9u )
        {
          --v21;
          v24 = *v18++ + 10 * v24 - 48;
          RequiredBufferLength = v21;
          if ( !v21 )
            goto LABEL_28;
        }
      }
      v24 = -1;
LABEL_28:
      v11 = v34;
      *(_WORD *)((char *)a1 + v16) = v24;
    }
LABEL_7:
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
