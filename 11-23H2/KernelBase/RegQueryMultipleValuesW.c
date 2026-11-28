/*
 * XREFs of RegQueryMultipleValuesW @ 0x18005F220
 * Callers:
 *     <none>
 * Callees:
 *     MapPredefinedHandleInternal @ 0x180030090 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x1800325C0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     LocalBaseRegQueryMultipleValues2 @ 0x18005F6F8 (LocalBaseRegQueryMultipleValues2.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800B2660 (IsBaseRegCloseKeyPresent.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 *     LocalBaseRegQueryMultipleValues @ 0x18017D4FC (LocalBaseRegQueryMultipleValues.c)
 */

LSTATUS __stdcall RegQueryMultipleValuesW(
        HKEY hKey,
        PVALENTW val_list,
        DWORD num_vals,
        LPWSTR lpValueBuf,
        LPDWORD ldwTotsize)
{
  __int64 v5; // rsi
  PVALENTW v6; // r12
  char *v7; // r15
  PVOID *v8; // r13
  LSTATUS v9; // ebx
  char *Heap; // rax
  PVOID *v11; // rax
  __int64 v12; // rcx
  char *v13; // r14
  __int64 v14; // rax
  size_t v15; // rbx
  PVOID v16; // rax
  unsigned int v17; // edx
  _QWORD *v18; // r8
  LPDWORD v19; // r14
  DWORD v20; // r12d
  PVALENTW v21; // rcx
  unsigned __int64 v22; // rbx
  DWORD v23; // r11d
  unsigned int v24; // r9d
  unsigned int *v25; // r8
  char *v26; // rdx
  __int64 v27; // rax
  unsigned __int64 v28; // rcx
  DWORD v29; // eax
  DWORD_PTR *p_ve_valueptr; // rcx
  unsigned int *v31; // rdx
  __int64 v32; // r8
  PVOID *v33; // rbx
  LSTATUS v35; // [rsp+30h] [rbp-98h]
  unsigned int v36; // [rsp+38h] [rbp-90h] BYREF
  DWORD v37; // [rsp+40h] [rbp-88h] BYREF
  _QWORD *v38; // [rsp+48h] [rbp-80h]
  DWORD v39; // [rsp+50h] [rbp-78h]
  char *v40; // [rsp+58h] [rbp-70h]
  int v41; // [rsp+60h] [rbp-68h] BYREF
  PVOID *v42; // [rsp+68h] [rbp-60h]
  __int64 v43; // [rsp+70h] [rbp-58h] BYREF
  __int64 v44; // [rsp+78h] [rbp-50h] BYREF
  __int64 v45; // [rsp+80h] [rbp-48h]
  HKEY v46; // [rsp+D0h] [rbp+8h] BYREF
  PVALENTW v47; // [rsp+D8h] [rbp+10h]
  DWORD v48; // [rsp+E0h] [rbp+18h]
  LPWSTR v49; // [rsp+E8h] [rbp+20h]

  v49 = lpValueBuf;
  v48 = num_vals;
  v47 = val_list;
  v46 = hKey;
  v5 = num_vals;
  v6 = val_list;
  v7 = 0LL;
  v8 = 0LL;
  v44 = 0LL;
  v43 = 0LL;
  v37 = 0;
  v9 = MapPredefinedHandleInternal(hKey, &v46, (HKEY *)&v44, (PVOID *)&v43);
  v35 = v9;
  if ( v9 )
    goto LABEL_46;
  if ( (unsigned int)v5 > 0xFFFF )
    goto LABEL_3;
  v45 = v5;
  Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 24 * v5);
  v7 = Heap;
  v40 = Heap;
  if ( !Heap
    || (memset_0(Heap, 0, 24 * v5),
        v11 = (PVOID *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 16 * v5),
        v8 = v11,
        (v42 = v11) == 0LL) )
  {
LABEL_3:
    v9 = 14;
LABEL_4:
    v35 = v9;
    goto LABEL_46;
  }
  memset_0(v11, 0, 16 * v5);
  v36 = 0;
  if ( (_DWORD)v5 )
  {
    v38 = v7;
    v13 = (char *)v8 + 2;
    do
    {
      v14 = -1LL;
      do
        ++v14;
      while ( v6->ve_valuename[v14] );
      v15 = 2 * v14 + 2;
      v16 = v15 >= 0xFFFF ? 0LL : RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v14 + 2);
      *(_QWORD *)(v13 + 6) = v16;
      if ( !v16 )
        goto LABEL_3;
      *(_WORD *)v13 = v15;
      *((_WORD *)v13 - 1) = v15;
      memcpy_0(v16, v6->ve_valuename, v15);
      v17 = v36;
      v18 = v38;
      *v38 = &v8[2 * v36];
      v36 = v17 + 1;
      v13 += 16;
      ++v6;
      v38 = v18 + 3;
    }
    while ( v17 + 1 < (unsigned int)v5 );
  }
  v19 = ldwTotsize;
  if ( ldwTotsize )
  {
    v20 = *ldwTotsize;
  }
  else
  {
    v41 = 0;
    v19 = (LPDWORD)&v41;
    v20 = 0;
  }
  v39 = v20;
  v38 = v19;
  if ( ((unsigned __int8)v46 & 1) != 0 )
  {
    v36 = 0;
    v22 = (unsigned __int64)v46 & 0xFFFFFFFFFFFFFFFEuLL;
    if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v12) && !(unsigned int)BaseRegGetVersion(v22, &v36) && v36 - 5 > 5 )
    {
      v9 = 120;
      goto LABEL_4;
    }
    v9 = RemoteRegQueryMultipleValues2Wrapper(v22, v7, (unsigned int)v5, v49, v19, &v37);
    v35 = v9;
    *v19 = v37;
    if ( (!v9 || v9 == 234) && *v19 > 0x7FFF0000 )
    {
LABEL_28:
      v9 = 13;
      goto LABEL_4;
    }
    if ( !v9 )
    {
      if ( v49 && *v19 > v20 )
        goto LABEL_28;
      v23 = 0;
      v24 = 0;
      if ( (_DWORD)v5 )
      {
        v25 = (unsigned int *)(v7 + 8);
        do
        {
          v26 = (char *)v49 + v25[1];
          v27 = *v25;
          v28 = (unsigned __int64)&v26[v27];
          v29 = v23 + v27;
          if ( v29 < v23 )
            goto LABEL_28;
          v23 = v29;
          if ( v29 > *v19
            || (unsigned __int64)v26 > v28
            || v26 < (char *)v49
            || v28 < (unsigned __int64)v49
            || v28 > (unsigned __int64)v49 + *v19 )
          {
            goto LABEL_28;
          }
          ++v24;
          v25 += 6;
        }
        while ( v24 < (unsigned int)v5 );
      }
    }
    v21 = v47;
    goto LABEL_42;
  }
  v9 = LocalBaseRegQueryMultipleValues2(v46, v7, (unsigned int)v5, v49, v19, &v37);
  v35 = v9;
  *v19 = v37;
  v21 = v47;
LABEL_42:
  if ( !v9 && (_DWORD)v5 )
  {
    p_ve_valueptr = &v21->ve_valueptr;
    v31 = (unsigned int *)(v7 + 12);
    v32 = v45;
    do
    {
      *((_DWORD *)p_ve_valueptr - 2) = *(v31 - 1);
      *p_ve_valueptr = (DWORD_PTR)v49 + *v31;
      *((_DWORD *)p_ve_valueptr + 2) = v31[1];
      v31 += 6;
      p_ve_valueptr += 4;
      --v32;
    }
    while ( v32 );
  }
LABEL_46:
  if ( v8 )
  {
    if ( (_DWORD)v5 )
    {
      v33 = v8 + 1;
      do
      {
        if ( *v33 )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *v33);
        v33 += 2;
        --v5;
      }
      while ( v5 );
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
    v9 = v35;
  }
  if ( v7 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
    v9 = v35;
  }
  CLOSE_LOCAL_HANDLE_INTERNAL(v44, v43);
  return v9;
}
