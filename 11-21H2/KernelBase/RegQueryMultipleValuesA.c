/*
 * XREFs of RegQueryMultipleValuesA @ 0x180115610
 * Callers:
 *     <none>
 * Callees:
 *     MapPredefinedHandleInternal @ 0x180047610 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x180049580 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800B78D4 (IsBaseRegCloseKeyPresent.c)
 *     IsRemoteRegQueryMultipleValues2WrapperPresent @ 0x1800B7928 (IsRemoteRegQueryMultipleValues2WrapperPresent.c)
 *     Feature_3866020156__private_IsEnabled @ 0x1800BE5B8 (Feature_3866020156__private_IsEnabled.c)
 *     BaseRegQueryMultipleValues2Old @ 0x1800C3530 (BaseRegQueryMultipleValues2Old.c)
 *     BaseRegQueryMultipleValuesOld @ 0x1800C3610 (BaseRegQueryMultipleValuesOld.c)
 *     memcpy_0 @ 0x1800C6057 (memcpy_0.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
 */

LSTATUS __stdcall RegQueryMultipleValuesA(
        HKEY hKey,
        PVALENTA val_list,
        DWORD num_vals,
        LPSTR lpValueBuf,
        LPDWORD ldwTotsize)
{
  __int64 v5; // rdi
  _KEY_VALUE_ENTRY *v6; // r15
  _WORD *v7; // r12
  char *v8; // rsi
  LSTATUS v9; // ebx
  _KEY_VALUE_ENTRY *Heap; // rax
  _WORD *v11; // rax
  unsigned int v12; // r14d
  _KEY_VALUE_ENTRY *v13; // r13
  PCSZ *p_ve_valuename; // rax
  int inited; // eax
  __int64 v16; // rbx
  LPDWORD v17; // r13
  DWORD v18; // eax
  unsigned int v19; // ebx
  _QWORD *v20; // rsi
  unsigned int v22; // r14d
  unsigned int v23; // r14d
  ULONG *v24; // r12
  DWORD *p_ve_type; // rcx
  unsigned __int64 v26; // r8
  ULONG v27; // eax
  CHAR *v28; // r10
  ULONG v29; // r14d
  DWORD *v30; // rcx
  unsigned int v31; // r14d
  unsigned int v32; // r10d
  ULONG *p_DataLength; // rdx
  __int64 v34; // r11
  char *v35; // rax
  __int64 v36; // r9
  char *v37; // rcx
  char *v38; // rcx
  unsigned int v39; // ecx
  DWORD *v40; // rcx
  ULONG *p_Type; // rdx
  __int64 v42; // r8
  char *v43; // r9
  DWORD v44; // r14d
  ULONG v45; // eax
  int v46; // [rsp+30h] [rbp-98h]
  char v47; // [rsp+34h] [rbp-94h]
  size_t Size; // [rsp+38h] [rbp-90h] BYREF
  PVALENTA v49; // [rsp+40h] [rbp-88h] BYREF
  _WORD *v50; // [rsp+48h] [rbp-80h]
  ULONG v51; // [rsp+50h] [rbp-78h] BYREF
  DWORD *v52; // [rsp+58h] [rbp-70h]
  char *v53; // [rsp+60h] [rbp-68h]
  ULONG ResultSize; // [rsp+68h] [rbp-60h] BYREF
  __int64 v55; // [rsp+70h] [rbp-58h] BYREF
  __int64 v56; // [rsp+78h] [rbp-50h] BYREF
  _STRING DestinationString; // [rsp+80h] [rbp-48h] BYREF
  HKEY v58; // [rsp+D0h] [rbp+8h] BYREF
  PVALENTA v59; // [rsp+D8h] [rbp+10h]
  DWORD v60; // [rsp+E0h] [rbp+18h]
  void *v61; // [rsp+E8h] [rbp+20h]

  v61 = lpValueBuf;
  v60 = num_vals;
  v59 = val_list;
  v58 = hKey;
  v5 = num_vals;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  v53 = 0LL;
  v56 = 0LL;
  v55 = 0LL;
  v51 = 0;
  v9 = MapPredefinedHandleInternal(hKey, &v58, (HKEY *)&v56, (PVOID *)&v55);
  v46 = v9;
  if ( v9 )
    goto LABEL_19;
  if ( (unsigned int)v5 > 0xFFFF )
    goto LABEL_3;
  Heap = (_KEY_VALUE_ENTRY *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 24 * v5);
  v6 = Heap;
  v52 = (DWORD *)Heap;
  if ( !Heap )
    goto LABEL_3;
  memset_0(Heap, 0, 24 * v5);
  v11 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 16 * v5);
  v7 = v11;
  v50 = v11;
  if ( !v11 )
    goto LABEL_3;
  memset_0(v11, 0, 16 * v5);
  v12 = 0;
  if ( (_DWORD)v5 )
  {
    v13 = v6;
    p_ve_valuename = (PCSZ *)&v59->ve_valuename;
    v49 = v59;
    while ( 1 )
    {
      inited = RtlInitAnsiStringEx(&DestinationString, *p_ve_valuename);
      v16 = 8LL * v12;
      if ( inited < 0 )
        break;
      inited = RtlAnsiStringToUnicodeString((PUNICODE_STRING)&v50[v16], &DestinationString, 1u);
      if ( inited < 0 )
        break;
      *v7 += 2;
      v13->ValueName = (PUNICODE_STRING)&v50[v16];
      ++v12;
      p_ve_valuename = (PCSZ *)&v49[1].ve_valuename;
      ++v49;
      v7 += 8;
      ++v13;
      if ( v12 >= (unsigned int)v5 )
      {
        v7 = v50;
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
    LODWORD(Size) = 2 * v18;
    v8 = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v18);
    v53 = v8;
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
    LODWORD(Size) = 0;
  }
  v22 = Size;
  LODWORD(v49) = Size;
  if ( ((unsigned __int8)v58 & 1) == 0 )
  {
    v9 = BaseRegQueryMultipleValues2Old(v58, v6, v5, v8, (ULONG *)&Size, &v51);
    v46 = v9;
    LODWORD(Size) = v51;
    goto LABEL_34;
  }
  if ( IsRemoteRegQueryMultipleValues2WrapperPresent() )
    IsRemoteRegQueryMultipleValues2WrapperPresent();
  v9 = RemoteRegQueryMultipleValues2Wrapper(
         (unsigned __int64)v58 & 0xFFFFFFFFFFFFFFFEuLL,
         v6,
         (unsigned int)v5,
         v8,
         &Size,
         &v51);
  v46 = v9;
  LODWORD(Size) = v51;
  if ( (!v9 || v9 == 234) && v51 > 0x7FFF0000 )
  {
LABEL_50:
    v9 = 13;
    goto LABEL_4;
  }
  if ( (unsigned int)Feature_3866020156__private_IsEnabled() )
  {
    if ( v9 )
    {
LABEL_92:
      if ( v9 == 234 && v17 )
        *v17 = Size;
      goto LABEL_19;
    }
    if ( v8 && (unsigned int)Size > v22 )
      goto LABEL_50;
  }
  if ( v9 )
    goto LABEL_92;
  LODWORD(v49) = 0;
  if ( !IsBaseRegCloseKeyPresent()
    || (unsigned int)BaseRegGetVersion((unsigned __int64)v58 & 0xFFFFFFFFFFFFFFFEuLL, &v49)
    || (v47 = 1, (unsigned int)((_DWORD)v49 - 5) <= 5) )
  {
    v47 = 0;
  }
  if ( !(unsigned int)Feature_3866020156__private_IsEnabled() && (unsigned int)Size > v22 )
    goto LABEL_50;
  v31 = 0;
  v32 = 0;
  if ( (_DWORD)v5 )
  {
    p_DataLength = &v6->DataLength;
    while ( 1 )
    {
      v34 = p_DataLength[1];
      v35 = (char *)v61 + v34;
      v36 = *p_DataLength;
      v37 = (char *)v61 + v34 + v36;
      if ( (unsigned int)v36 + v31 < v31
        || (unsigned int)v36 + v31 > (unsigned int)Size
        || v35 > v37
        || v35 < v61
        || v37 < v61
        || v37 > (char *)v61 + (unsigned int)Size )
      {
        goto LABEL_50;
      }
      if ( !v47 )
      {
        v38 = &v8[v34 + v36];
        if ( &v8[v34] > v38 || &v8[v34] < v8 || v38 < v8 || v38 > &v8[(unsigned int)Size] )
          goto LABEL_50;
        v39 = p_DataLength[2];
        if ( (v39 - 1 <= 1 || v39 == 7) && (v36 & 1) != 0 )
          goto LABEL_50;
      }
      ++v32;
      p_DataLength += 6;
      if ( v32 >= (unsigned int)v5 )
        break;
      v31 += v36;
    }
  }
  if ( !v47 )
  {
LABEL_34:
    if ( !v9 )
    {
      v23 = 0;
      LODWORD(v49) = 0;
      if ( (_DWORD)v5 )
      {
        v24 = &v6->DataLength;
        p_ve_type = &v59->ve_type;
        v52 = &v59->ve_type;
        while ( v17 )
        {
          if ( v23 > *v17 )
            break;
          v26 = v23 + ((unsigned __int64)*v24 >> 1);
          if ( v26 < v23 || v26 > *v17 )
            break;
          *(p_ve_type - 4) = *v24;
          v27 = v24[2];
          *p_ve_type = v27;
          v28 = (char *)v61 + v23;
          *((_QWORD *)p_ve_type - 1) = v28;
          if ( v27 == 1 || v27 == 2 || v27 == 7 )
          {
            inited = RtlUnicodeToMultiByteN(v28, *v24 >> 1, &ResultSize, (PCWCH)&v8[v24[1]], *v24);
            if ( inited < 0 )
              goto LABEL_17;
            v45 = ResultSize;
            v30 = v52;
            *(v52 - 4) = ResultSize;
            v29 = v45 + v23;
          }
          else
          {
            memcpy_0(v28, &v8[v24[1]], *v24);
            v29 = *v24 + v23;
            v30 = v52;
          }
          v23 = (v29 + 3) & 0xFFFFFFFC;
          LODWORD(v49) = (_DWORD)v49 + 1;
          v24 += 6;
          p_ve_type = v30 + 8;
          v52 = p_ve_type;
          if ( (unsigned int)v49 >= (unsigned int)v5 )
            goto LABEL_89;
        }
        v9 = 13;
        v46 = 13;
      }
      else
      {
LABEL_89:
        if ( v17 )
          *v17 = v23;
      }
LABEL_18:
      v7 = v50;
      goto LABEL_19;
    }
    goto LABEL_92;
  }
  if ( (_DWORD)v5 )
  {
    v40 = &v59->ve_type;
    p_Type = &v6->Type;
    v42 = (unsigned int)v5;
    v43 = (char *)v61;
    do
    {
      *(v40 - 4) = *(p_Type - 2);
      *v40 = *p_Type;
      *((_QWORD *)v40 - 1) = &v43[*(p_Type - 1)];
      p_Type += 6;
      v40 += 8;
      --v42;
    }
    while ( v42 );
  }
  v44 = Size;
  memcpy_0(v61, v8, (unsigned int)Size);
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
  CLOSE_LOCAL_HANDLE_INTERNAL(v56, v55);
  return v9;
}
