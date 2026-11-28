/*
 * XREFs of RegQueryMultipleValuesW @ 0x1800E1BA0
 * Callers:
 *     <none>
 * Callees:
 *     MapPredefinedHandleInternal @ 0x18004AB60 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x18004C310 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     BaseRegQueryMultipleValues2Old @ 0x1800E1F80 (BaseRegQueryMultipleValues2Old.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     IsBaseRegCloseKeyPresent @ 0x180127320 (IsBaseRegCloseKeyPresent.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 */

LSTATUS __stdcall RegQueryMultipleValuesW(
        HKEY hKey,
        PVALENTW val_list,
        DWORD num_vals,
        LPWSTR lpValueBuf,
        LPDWORD ldwTotsize)
{
  __int64 v5; // r14
  PVALENTW v6; // r12
  _KEY_VALUE_ENTRY *v7; // r15
  PVOID *v8; // r13
  LSTATUS v9; // edi
  _KEY_VALUE_ENTRY *Heap; // rax
  SIZE_T v11; // rdi
  PVOID *v12; // rax
  __int64 v13; // rcx
  unsigned int i; // edi
  __int64 v15; // rsi
  __int64 v16; // rax
  unsigned __int64 v17; // r12
  __int64 v18; // rcx
  PVOID v19; // rax
  size_t v20; // r8
  LPDWORD v21; // rsi
  DWORD v22; // r12d
  PVOID *v24; // rdi
  __int64 v25; // rsi
  DWORD_PTR *p_ve_valueptr; // rcx
  ULONG *p_DataOffset; // rdx
  __int64 v28; // r8
  unsigned __int64 v29; // rdi
  unsigned int v30; // r10d
  unsigned int j; // edx
  char *v32; // r9
  __int64 DataLength; // rax
  unsigned __int64 v34; // rcx
  DWORD v35; // r11d
  LSTATUS v36; // [rsp+30h] [rbp-88h]
  ULONG v37; // [rsp+38h] [rbp-80h] BYREF
  ULONG v38; // [rsp+40h] [rbp-78h] BYREF
  __int64 v39; // [rsp+48h] [rbp-70h]
  DWORD v40; // [rsp+50h] [rbp-68h]
  PKEY_VALUE_ENTRY ValueEntries; // [rsp+58h] [rbp-60h]
  int v42; // [rsp+60h] [rbp-58h] BYREF
  PVOID *v43; // [rsp+68h] [rbp-50h]
  __int64 v44; // [rsp+70h] [rbp-48h] BYREF
  HKEY v45; // [rsp+78h] [rbp-40h] BYREF
  HANDLE KeyHandle; // [rsp+C0h] [rbp+8h] BYREF
  PVALENTW v47; // [rsp+C8h] [rbp+10h]
  DWORD v48; // [rsp+D0h] [rbp+18h]
  LPWSTR v49; // [rsp+D8h] [rbp+20h]

  v49 = lpValueBuf;
  v48 = num_vals;
  v47 = val_list;
  KeyHandle = hKey;
  v5 = num_vals;
  v6 = val_list;
  v42 = 0;
  v7 = 0LL;
  v8 = 0LL;
  v45 = 0LL;
  v44 = 0LL;
  v38 = 0;
  v9 = MapPredefinedHandleInternal(hKey, (HKEY *)&KeyHandle, &v45, (LPWCH *)&v44);
  v36 = v9;
  if ( v9 )
    goto LABEL_18;
  if ( (unsigned int)v5 > 0xFFFF )
    goto LABEL_32;
  Heap = (_KEY_VALUE_ENTRY *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 24 * v5);
  v7 = Heap;
  ValueEntries = Heap;
  if ( !Heap
    || (memset_0(Heap, 0, 24 * v5),
        v11 = 16LL * (unsigned int)v5,
        v12 = (PVOID *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v11),
        v8 = v12,
        (v43 = v12) == 0LL) )
  {
LABEL_32:
    v9 = 14;
    goto LABEL_39;
  }
  memset_0(v12, 0, v11);
  for ( i = 0; i < (unsigned int)v5; ++i )
  {
    v15 = i;
    v16 = -1LL;
    do
      ++v16;
    while ( v6[v15].ve_valuename[v16] );
    v17 = 2 * v16 + 2;
    v18 = (__int64)&v8[2 * i];
    v39 = v18;
    if ( v17 >= 0xFFFF )
    {
      v19 = 0LL;
    }
    else
    {
      v19 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v16 + 2);
      v18 = v39;
    }
    *(_QWORD *)(v18 + 8) = v19;
    if ( !v19 )
      goto LABEL_32;
    *(_WORD *)(v18 + 2) = v17;
    *(_WORD *)v18 = v17;
    v20 = v17;
    v6 = v47;
    memcpy_0(v19, v47[v15].ve_valuename, v20);
    v13 = v39;
    v7[i].ValueName = (PUNICODE_STRING)v39;
  }
  v21 = ldwTotsize;
  if ( ldwTotsize )
  {
    v22 = *ldwTotsize;
  }
  else
  {
    v21 = (LPDWORD)&v42;
    v22 = 0;
  }
  v40 = v22;
  v39 = (__int64)v21;
  if ( ((unsigned __int8)KeyHandle & 1) != 0 )
  {
    v37 = 0;
    v29 = (unsigned __int64)KeyHandle & 0xFFFFFFFFFFFFFFFEuLL;
    if ( !(unsigned __int8)IsBaseRegCloseKeyPresent(v13) || (unsigned int)BaseRegGetVersion(v29, &v37) || v37 - 5 <= 5 )
    {
      v9 = RemoteRegQueryMultipleValues2Wrapper(v29, v7, (unsigned int)v5, v49, v21, &v38);
      v36 = v9;
      *v21 = v38;
      if ( v9 && v9 != 234 || *v21 <= 0x7FFF0000 )
      {
        if ( v9 )
          goto LABEL_18;
        if ( !v49 || *v21 <= v22 )
        {
          v30 = 0;
          for ( j = 0; j < (unsigned int)v5; ++j )
          {
            v32 = (char *)v49 + v7[j].DataOffset;
            DataLength = v7[j].DataLength;
            v34 = (unsigned __int64)&v32[DataLength];
            v35 = DataLength + v30;
            if ( (unsigned int)DataLength + v30 < v30 )
              goto LABEL_43;
            v30 += DataLength;
            if ( v35 > *v21
              || (unsigned __int64)v32 > v34
              || v32 < (char *)v49
              || v34 < (unsigned __int64)v49
              || v34 > (unsigned __int64)v49 + *v21 )
            {
              goto LABEL_43;
            }
          }
          goto LABEL_17;
        }
      }
LABEL_43:
      v9 = 13;
    }
    else
    {
      v9 = 120;
    }
LABEL_39:
    v36 = v9;
    goto LABEL_18;
  }
  v9 = BaseRegQueryMultipleValues2Old(KeyHandle, v7, (__int64)v21, &v38);
  v36 = v9;
  *v21 = v38;
LABEL_17:
  if ( !v9 && (_DWORD)v5 )
  {
    p_ve_valueptr = &v47->ve_valueptr;
    p_DataOffset = &v7->DataOffset;
    v28 = (unsigned int)v5;
    do
    {
      *((_DWORD *)p_ve_valueptr - 2) = *(p_DataOffset - 1);
      *p_ve_valueptr = (DWORD_PTR)v49 + *p_DataOffset;
      *((_DWORD *)p_ve_valueptr + 2) = p_DataOffset[1];
      p_DataOffset += 6;
      p_ve_valueptr += 4;
      --v28;
    }
    while ( v28 );
  }
LABEL_18:
  if ( v8 )
  {
    if ( (_DWORD)v5 )
    {
      v24 = v8 + 1;
      v25 = (unsigned int)v5;
      do
      {
        if ( *v24 )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *v24);
        v24 += 2;
        --v25;
      }
      while ( v25 );
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
    v9 = v36;
  }
  if ( v7 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
    v9 = v36;
  }
  CLOSE_LOCAL_HANDLE_INTERNAL(v45, v44);
  return v9;
}
