/*
 * XREFs of RegQueryMultipleValuesW @ 0x180071580
 * Callers:
 *     <none>
 * Callees:
 *     MapPredefinedHandleInternal @ 0x180047610 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x180049580 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800B78D4 (IsBaseRegCloseKeyPresent.c)
 *     Feature_3866020156__private_IsEnabled @ 0x1800BE5B8 (Feature_3866020156__private_IsEnabled.c)
 *     BaseRegQueryMultipleValues2Old @ 0x1800C3530 (BaseRegQueryMultipleValues2Old.c)
 *     BaseRegQueryMultipleValuesOld @ 0x1800C3610 (BaseRegQueryMultipleValuesOld.c)
 *     memcpy_0 @ 0x1800C6057 (memcpy_0.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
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
  char *v7; // r15
  _QWORD *v8; // r13
  LSTATUS v9; // ebx
  char *Heap; // rax
  _QWORD *v11; // rax
  __int64 v12; // rcx
  _QWORD *v13; // rsi
  __int64 v14; // rax
  size_t v15; // rbx
  PVOID v16; // rax
  unsigned int v17; // edx
  _QWORD *v18; // r8
  LPDWORD v19; // rsi
  DWORD v20; // r12d
  PVALENTW v21; // rcx
  unsigned __int64 v22; // rbx
  DWORD v23; // r11d
  unsigned int v24; // r8d
  unsigned int *v25; // rdx
  char *v26; // r9
  __int64 v27; // rax
  unsigned __int64 v28; // rcx
  DWORD v29; // eax
  DWORD_PTR *p_ve_valueptr; // rcx
  unsigned int *v31; // rdx
  __int64 v32; // r8
  PVOID *v33; // rbx
  __int64 v34; // rsi
  LSTATUS v36; // [rsp+30h] [rbp-98h]
  unsigned int v37; // [rsp+38h] [rbp-90h] BYREF
  DWORD v38; // [rsp+40h] [rbp-88h] BYREF
  _QWORD *v39; // [rsp+48h] [rbp-80h]
  DWORD v40; // [rsp+50h] [rbp-78h]
  char *v41; // [rsp+58h] [rbp-70h]
  int v42; // [rsp+60h] [rbp-68h] BYREF
  PVOID v43; // [rsp+68h] [rbp-60h]
  __int64 v44; // [rsp+70h] [rbp-58h] BYREF
  __int64 v45; // [rsp+78h] [rbp-50h] BYREF
  __int64 v46; // [rsp+80h] [rbp-48h]
  HKEY v47; // [rsp+D0h] [rbp+8h] BYREF
  PVALENTW v48; // [rsp+D8h] [rbp+10h]
  DWORD v49; // [rsp+E0h] [rbp+18h]
  LPWSTR v50; // [rsp+E8h] [rbp+20h]

  v50 = lpValueBuf;
  v49 = num_vals;
  v48 = val_list;
  v47 = hKey;
  v5 = num_vals;
  v6 = val_list;
  v7 = 0LL;
  v8 = 0LL;
  v45 = 0LL;
  v44 = 0LL;
  v38 = 0;
  v9 = MapPredefinedHandleInternal(hKey, &v47, (HKEY *)&v45, (PVOID *)&v44);
  v36 = v9;
  if ( v9 )
    goto LABEL_50;
  if ( (unsigned int)v5 > 0xFFFF )
    goto LABEL_3;
  v46 = v5;
  Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 24 * v5);
  v7 = Heap;
  v41 = Heap;
  if ( !Heap
    || (memset_0(Heap, 0, 24 * v5),
        v11 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 16 * v5),
        v8 = v11,
        (v43 = v11) == 0LL) )
  {
LABEL_3:
    v9 = 14;
LABEL_4:
    v36 = v9;
    goto LABEL_50;
  }
  memset_0(v11, 0, 16 * v5);
  v37 = 0;
  if ( (_DWORD)v5 )
  {
    v39 = v7;
    v13 = v8 + 1;
    do
    {
      v14 = -1LL;
      do
        ++v14;
      while ( v6->ve_valuename[v14] );
      v15 = 2 * v14 + 2;
      v16 = v15 >= 0xFFFF ? 0LL : RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v14 + 2);
      *v13 = v16;
      if ( !v16 )
        goto LABEL_3;
      *((_WORD *)v13 - 3) = v15;
      *((_WORD *)v13 - 4) = v15;
      memcpy_0(v16, v6->ve_valuename, v15);
      v17 = v37;
      v18 = v39;
      *v39 = &v8[2 * v37];
      v37 = v17 + 1;
      ++v6;
      v13 += 2;
      v39 = v18 + 3;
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
    v42 = 0;
    v19 = (LPDWORD)&v42;
    v20 = 0;
  }
  v40 = v20;
  v39 = v19;
  if ( ((unsigned __int8)v47 & 1) != 0 )
  {
    v37 = 0;
    v22 = (unsigned __int64)v47 & 0xFFFFFFFFFFFFFFFEuLL;
    if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v12) && !(unsigned int)BaseRegGetVersion(v22, &v37) && v37 - 5 > 5 )
    {
      v9 = 120;
      goto LABEL_4;
    }
    v9 = RemoteRegQueryMultipleValues2Wrapper(v22, v7, (unsigned int)v5, v50, v19, &v38);
    v36 = v9;
    *v19 = v38;
    if ( (!v9 || v9 == 234) && *v19 > 0x7FFF0000 )
    {
LABEL_28:
      v9 = 13;
      goto LABEL_4;
    }
    if ( (unsigned int)Feature_3866020156__private_IsEnabled() )
    {
      if ( v9 )
        goto LABEL_45;
      if ( v50 && *v19 > v20 )
        goto LABEL_28;
    }
    if ( !v9 )
    {
      if ( !(unsigned int)Feature_3866020156__private_IsEnabled() && *v19 > v20 )
        goto LABEL_28;
      v23 = 0;
      v24 = 0;
      if ( (_DWORD)v5 )
      {
        v25 = (unsigned int *)(v7 + 8);
        do
        {
          v26 = (char *)v50 + v25[1];
          v27 = *v25;
          v28 = (unsigned __int64)&v26[v27];
          v29 = v23 + v27;
          if ( v29 < v23 )
            goto LABEL_28;
          v23 = v29;
          if ( v29 > *v19
            || (unsigned __int64)v26 > v28
            || v26 < (char *)v50
            || v28 < (unsigned __int64)v50
            || v28 > (unsigned __int64)v50 + *v19 )
          {
            goto LABEL_28;
          }
          ++v24;
          v25 += 6;
        }
        while ( v24 < (unsigned int)v5 );
      }
    }
LABEL_45:
    v21 = v48;
    goto LABEL_46;
  }
  v9 = BaseRegQueryMultipleValues2Old(v47, v7, (unsigned int)v5, v50, v19, &v38);
  v36 = v9;
  *v19 = v38;
  v21 = v48;
LABEL_46:
  if ( !v9 && (_DWORD)v5 )
  {
    p_ve_valueptr = &v21->ve_valueptr;
    v31 = (unsigned int *)(v7 + 12);
    v32 = v46;
    do
    {
      *((_DWORD *)p_ve_valueptr - 2) = *(v31 - 1);
      *p_ve_valueptr = (DWORD_PTR)v50 + *v31;
      *((_DWORD *)p_ve_valueptr + 2) = v31[1];
      v31 += 6;
      p_ve_valueptr += 4;
      --v32;
    }
    while ( v32 );
  }
LABEL_50:
  if ( v8 )
  {
    if ( (_DWORD)v5 )
    {
      v33 = (PVOID *)(v8 + 1);
      v34 = (unsigned int)v5;
      do
      {
        if ( *v33 )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *v33);
        v33 += 2;
        --v34;
      }
      while ( v34 );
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
