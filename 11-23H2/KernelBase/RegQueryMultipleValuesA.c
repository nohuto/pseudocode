/*
 * XREFs of RegQueryMultipleValuesA @ 0x180147F30
 * Callers:
 *     <none>
 * Callees:
 *     MapPredefinedHandleInternal @ 0x180030090 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x1800325C0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     LocalBaseRegQueryMultipleValues2 @ 0x18005F6F8 (LocalBaseRegQueryMultipleValues2.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800B2660 (IsBaseRegCloseKeyPresent.c)
 *     IsRemoteRegQueryMultipleValues2WrapperPresent @ 0x1800B26B4 (IsRemoteRegQueryMultipleValues2WrapperPresent.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 *     LocalBaseRegQueryMultipleValues @ 0x18017D4FC (LocalBaseRegQueryMultipleValues.c)
 */

LSTATUS __stdcall RegQueryMultipleValuesA(
        HKEY hKey,
        PVALENTA val_list,
        DWORD num_vals,
        LPSTR lpValueBuf,
        LPDWORD ldwTotsize)
{
  unsigned __int64 v5; // rdi
  _KEY_VALUE_ENTRY *v6; // r15
  _WORD *v7; // r12
  char *v8; // r14
  LSTATUS v9; // ebx
  _KEY_VALUE_ENTRY *Heap; // rax
  _WORD *v11; // rax
  unsigned int v12; // esi
  _KEY_VALUE_ENTRY *v13; // r13
  PCSZ *p_ve_valuename; // rax
  int inited; // eax
  __int64 v16; // rbx
  LPDWORD v17; // r13
  DWORD v18; // eax
  unsigned int v19; // ebx
  _QWORD *v20; // rsi
  ULONG v22; // esi
  unsigned int v23; // esi
  DWORD *p_ve_valuelen; // rcx
  ULONG *v25; // r12
  unsigned __int64 v26; // r8
  ULONG v27; // eax
  CHAR *v28; // r10
  ULONG v29; // esi
  DWORD *v30; // rcx
  bool v31; // r11
  unsigned int v32; // ecx
  ULONG *p_DataLength; // r8
  __int64 v34; // r10
  char *v35; // rax
  __int64 v36; // r12
  char *v37; // rdx
  char *v38; // rsi
  char *v39; // rcx
  unsigned int v40; // ecx
  DWORD *p_ve_type; // rcx
  ULONG *p_Type; // rdx
  unsigned __int64 v43; // r13
  ULONG v44; // esi
  ULONG v45; // eax
  int v46; // [rsp+30h] [rbp-A8h]
  ULONG Size[3]; // [rsp+34h] [rbp-A4h] BYREF
  char *v48; // [rsp+40h] [rbp-98h] BYREF
  PVALENTA v49; // [rsp+48h] [rbp-90h]
  ULONG v50; // [rsp+50h] [rbp-88h] BYREF
  DWORD *v51; // [rsp+58h] [rbp-80h]
  ULONG ResultSize; // [rsp+60h] [rbp-78h] BYREF
  unsigned __int64 v53; // [rsp+68h] [rbp-70h]
  __int64 v54; // [rsp+70h] [rbp-68h] BYREF
  HKEY v55[2]; // [rsp+78h] [rbp-60h] BYREF
  _STRING DestinationString; // [rsp+88h] [rbp-50h] BYREF
  HKEY v57; // [rsp+E0h] [rbp+8h] BYREF
  PVALENTA v58; // [rsp+E8h] [rbp+10h]
  DWORD v59; // [rsp+F0h] [rbp+18h]
  void *v60; // [rsp+F8h] [rbp+20h]

  v60 = lpValueBuf;
  v59 = num_vals;
  v58 = val_list;
  v57 = hKey;
  v5 = num_vals;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  v48 = 0LL;
  v55[0] = 0LL;
  v54 = 0LL;
  v50 = 0;
  v9 = MapPredefinedHandleInternal(hKey, &v57, v55, (PVOID *)&v54);
  v46 = v9;
  if ( v9 )
    goto LABEL_19;
  if ( (unsigned int)v5 > 0xFFFF )
    goto LABEL_3;
  v53 = v5;
  v55[1] = (HKEY)v5;
  Heap = (_KEY_VALUE_ENTRY *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 24 * v5);
  v6 = Heap;
  v51 = (DWORD *)Heap;
  if ( !Heap )
    goto LABEL_3;
  memset_0(Heap, 0, 24 * v5);
  v11 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 16 * v5);
  v7 = v11;
  *(_QWORD *)&Size[1] = v11;
  if ( !v11 )
    goto LABEL_3;
  memset_0(v11, 0, 16 * v5);
  v12 = 0;
  if ( (_DWORD)v5 )
  {
    v13 = v6;
    p_ve_valuename = (PCSZ *)&v58->ve_valuename;
    v49 = v58;
    while ( 1 )
    {
      inited = RtlInitAnsiStringEx(&DestinationString, *p_ve_valuename);
      v16 = 16LL * v12;
      if ( inited < 0 )
        break;
      inited = RtlAnsiStringToUnicodeString((PUNICODE_STRING)(v16 + *(_QWORD *)&Size[1]), &DestinationString, 1u);
      if ( inited < 0 )
        break;
      *v7 += 2;
      v13->ValueName = (PUNICODE_STRING)(v16 + *(_QWORD *)&Size[1]);
      ++v12;
      p_ve_valuename = (PCSZ *)&v49[1].ve_valuename;
      ++v49;
      v7 += 8;
      ++v13;
      if ( v12 >= (unsigned int)v5 )
      {
        v7 = *(_WORD **)&Size[1];
        goto LABEL_13;
      }
    }
LABEL_17:
    v9 = RtlNtStatusToDosError(inited);
    v46 = v9;
    goto LABEL_18;
  }
LABEL_13:
  v17 = ldwTotsize;
  if ( ldwTotsize && (v18 = *ldwTotsize) != 0 )
  {
    Size[0] = 2 * v18;
    v8 = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v18);
    v48 = v8;
    if ( !v8 )
    {
LABEL_3:
      v9 = 14;
LABEL_4:
      v46 = v9;
      goto LABEL_19;
    }
  }
  else
  {
    Size[0] = 0;
  }
  v22 = Size[0];
  LODWORD(v49) = Size[0];
  if ( ((unsigned __int8)v57 & 1) == 0 )
  {
    v9 = LocalBaseRegQueryMultipleValues2(v57, v6, v5, v8, Size, &v50);
    v46 = v9;
    Size[0] = v50;
    goto LABEL_34;
  }
  if ( IsRemoteRegQueryMultipleValues2WrapperPresent() )
    IsRemoteRegQueryMultipleValues2WrapperPresent();
  v9 = RemoteRegQueryMultipleValues2Wrapper(
         (unsigned __int64)v57 & 0xFFFFFFFFFFFFFFFEuLL,
         v6,
         (unsigned int)v5,
         v8,
         Size,
         &v50);
  v46 = v9;
  Size[0] = v50;
  if ( (!v9 || v9 == 234) && Size[0] > 0x7FFF0000 )
    goto LABEL_50;
  if ( v9 )
  {
LABEL_92:
    if ( v9 == 234 && v17 )
      *v17 = Size[0];
    goto LABEL_19;
  }
  if ( v8 && Size[0] > v22 )
  {
LABEL_50:
    v9 = 13;
    goto LABEL_4;
  }
  LODWORD(v48) = 0;
  v31 = IsBaseRegCloseKeyPresent()
     && !(unsigned int)BaseRegGetVersion((unsigned __int64)v57 & 0xFFFFFFFFFFFFFFFEuLL, &v48)
     && (unsigned int)((_DWORD)v48 - 5) > 5;
  v32 = 0;
  LODWORD(v48) = 0;
  LODWORD(v49) = 0;
  if ( (_DWORD)v5 )
  {
    p_DataLength = &v6->DataLength;
    while ( 1 )
    {
      v34 = p_DataLength[1];
      v35 = (char *)v60 + v34;
      v36 = *p_DataLength;
      v37 = (char *)v60 + v34 + v36;
      v32 += v36;
      if ( v32 < (unsigned int)v48 )
        goto LABEL_85;
      LODWORD(v48) = v32;
      if ( v32 > Size[0] )
        goto LABEL_85;
      if ( v35 > v37 )
        goto LABEL_85;
      if ( v35 < v60 )
        goto LABEL_85;
      if ( v37 < v60 )
        goto LABEL_85;
      v38 = (char *)v60;
      if ( v37 > (char *)v60 + Size[0] )
        goto LABEL_85;
      if ( !v31 )
      {
        v39 = &v8[v34 + v36];
        if ( &v8[v34] > v39 || &v8[v34] < v8 || v39 < v8 || v39 > &v8[Size[0]] )
          goto LABEL_85;
        v40 = p_DataLength[2];
        if ( (v40 - 1 <= 1 || v40 == 7) && (v36 & 1) != 0 )
          goto LABEL_85;
        v32 = (unsigned int)v48;
      }
      LODWORD(v49) = (_DWORD)v49 + 1;
      p_DataLength += 6;
      if ( (unsigned int)v49 >= (unsigned int)v5 )
      {
        v7 = *(_WORD **)&Size[1];
        goto LABEL_78;
      }
    }
  }
  v38 = (char *)v60;
LABEL_78:
  if ( !v31 )
  {
LABEL_34:
    if ( !v9 )
    {
      v23 = 0;
      LODWORD(v49) = 0;
      if ( !(_DWORD)v5 )
      {
LABEL_90:
        if ( v17 )
          *v17 = v23;
        goto LABEL_18;
      }
      p_ve_valuelen = &v58->ve_valuelen;
      v51 = &v58->ve_valuelen;
      v25 = &v6->DataLength;
      while ( v17 )
      {
        if ( v23 > *v17 )
          break;
        v26 = v23 + ((unsigned __int64)*v25 >> 1);
        if ( v26 < v23 || v26 > *v17 )
          break;
        *p_ve_valuelen = *v25;
        v27 = v25[2];
        p_ve_valuelen[4] = v27;
        v28 = (char *)v60 + v23;
        *((_QWORD *)p_ve_valuelen + 1) = v28;
        if ( v27 == 1 || v27 == 2 || v27 == 7 )
        {
          inited = RtlUnicodeToMultiByteN(v28, *v25 >> 1, &ResultSize, (PCWCH)&v8[v25[1]], *v25);
          if ( inited < 0 )
            goto LABEL_17;
          v45 = ResultSize;
          v30 = v51;
          *v51 = ResultSize;
          v29 = v45 + v23;
        }
        else
        {
          memcpy_0(v28, &v8[v25[1]], *v25);
          v29 = *v25 + v23;
          v30 = v51;
        }
        v23 = (v29 + 3) & 0xFFFFFFFC;
        LODWORD(v49) = (_DWORD)v49 + 1;
        v25 += 6;
        p_ve_valuelen = v30 + 8;
        v51 = p_ve_valuelen;
        if ( (unsigned int)v49 >= (unsigned int)v5 )
          goto LABEL_90;
      }
LABEL_85:
      v9 = 13;
      v46 = 13;
LABEL_18:
      v7 = *(_WORD **)&Size[1];
      goto LABEL_19;
    }
    goto LABEL_92;
  }
  if ( (_DWORD)v5 )
  {
    p_ve_type = &v58->ve_type;
    p_Type = &v6->Type;
    v43 = v53;
    do
    {
      *(p_ve_type - 4) = *(p_Type - 2);
      *p_ve_type = *p_Type;
      *((_QWORD *)p_ve_type - 1) = &v38[*(p_Type - 1)];
      p_Type += 6;
      p_ve_type += 8;
      --v43;
    }
    while ( v43 );
    v17 = ldwTotsize;
  }
  v44 = Size[0];
  memcpy_0(v60, v8, Size[0]);
  if ( v17 )
    *v17 = v44;
LABEL_19:
  if ( v8 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
    v9 = v46;
  }
  if ( v7 )
  {
    v19 = 0;
    if ( (_DWORD)v5 )
    {
      v20 = v7 + 4;
      do
      {
        if ( *v20 )
          RtlFreeUnicodeString((PUNICODE_STRING)&v7[8 * v19]);
        ++v19;
        v20 += 2;
      }
      while ( v19 < (unsigned int)v5 );
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
    v9 = v46;
  }
  if ( v6 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
    v9 = v46;
  }
  CLOSE_LOCAL_HANDLE_INTERNAL((__int64)v55[0], v54);
  return v9;
}
