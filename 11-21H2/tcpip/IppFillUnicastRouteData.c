/*
 * XREFs of IppFillUnicastRouteData @ 0x1C003C070
 * Callers:
 *     IppGetAllBestRouteParameters @ 0x1C003A280 (IppGetAllBestRouteParameters.c)
 *     IpGetAllRouteParameters @ 0x1C003B6B0 (IpGetAllRouteParameters.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 */

__int64 __fastcall IppFillUnicastRouteData(__int64 a1, __int64 a2, int a3, __int64 a4, __int64 a5, int *a6, _QWORD *a7)
{
  unsigned int v7; // r14d
  int v9; // r15d
  __int64 v11; // r13
  __int64 v12; // r15
  KIRQL v13; // al
  unsigned int LockArray_high; // ecx
  unsigned int v15; // ebx
  volatile signed __int32 *v16; // rbx
  _QWORD *v17; // rbx
  __int64 v18; // r13
  char v19; // al
  int v20; // r12d
  __int64 v21; // rax
  __int64 v22; // rbx
  int v23; // ecx
  int *v24; // rax
  int v25; // ecx
  __int64 v26; // rbx
  int *v27; // r9
  _DWORD *v28; // rdx
  __int128 v30; // xmm0
  __int128 *v31; // rax
  __int128 v32; // xmm0
  __int64 v33; // rsi
  int v34; // edx
  _DWORD *v35; // rcx
  unsigned int v36; // esi
  unsigned int v37; // eax
  unsigned int v38; // ecx
  int v39; // eax
  int v40; // eax
  __int64 v41; // rdx
  unsigned int v42; // ecx
  int v43; // eax
  __int64 v44; // rax
  const void *v45; // rdx
  __int64 v46; // rdx
  const void *v47; // rdx
  char v48; // [rsp+40h] [rbp-51h] BYREF
  KIRQL v49; // [rsp+41h] [rbp-50h]
  unsigned __int16 v50; // [rsp+44h] [rbp-4Dh] BYREF
  int *v51; // [rsp+48h] [rbp-49h] BYREF
  int *v52; // [rsp+50h] [rbp-41h] BYREF
  __int64 v53; // [rsp+58h] [rbp-39h] BYREF
  __int64 v54; // [rsp+60h] [rbp-31h]
  struct _KLOCK_QUEUE_HANDLE v55; // [rsp+68h] [rbp-29h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-11h] BYREF
  char v59; // [rsp+F8h] [rbp+67h] BYREF

  v7 = 0;
  v9 = a3;
  v11 = a1;
  if ( a4 )
  {
    *(_DWORD *)a4 = ***(_DWORD ***)(a2 + 48);
    v12 = **(_QWORD **)(a2 + 48) + 192LL;
    v13 = KfRaiseIrql(2u);
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v15 = *(_DWORD *)(v12 + 8);
    v49 = v13;
    v54 = LockArray_high;
    v16 = (volatile signed __int32 *)(v12 + (((LockArray_high & v15) + 1LL) << 6));
    memset(&v55, 0, sizeof(v55));
    _InterlockedIncrement(v16);
    if ( !KeTestSpinLock((PKSPIN_LOCK)v12) )
    {
      _InterlockedDecrement(v16);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v12, &v55);
      _InterlockedIncrement(v16);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v55);
    }
    v17 = *(_QWORD **)(a2 + 48);
    v59 = 0;
    v48 = 0;
    v53 = 0LL;
    v51 = 0LL;
    v52 = 0LL;
    v50 = 0;
    v18 = *(_QWORD *)(*v17 + 40LL);
    v19 = *(_BYTE *)(a2 + 28);
    if ( v19 >= 0 )
    {
      v20 = -1073741275;
    }
    else
    {
      v20 = 0;
      if ( (v19 & 1) == 0 )
      {
        v21 = *(_QWORD *)(a2 + 144);
        if ( v21 )
          v17 = *(_QWORD **)(v21 + 16);
      }
      v22 = v17[2];
      PtGetKey(a2, &v53, &v50);
      (*(void (__fastcall **)(__int64, _QWORD, int **, char *, int **, char *))(v18 + 192))(
        v53,
        v50,
        &v51,
        &v59,
        &v52,
        &v48);
      if ( (int *)v18 == &Ipv4Global )
      {
        v23 = *v51;
        *(_BYTE *)(a4 + 8) = v59;
        v24 = v52;
        *(_DWORD *)(a4 + 4) = v23;
        v25 = *v24;
        *(_BYTE *)(a4 + 16) = v48;
        *(_DWORD *)(a4 + 12) = v25;
        *(_QWORD *)(a4 + 24) = *(_QWORD *)(*(_QWORD *)(a2 + 48) + 16LL);
        *(_QWORD *)(a4 + 32) = v22;
        *(_DWORD *)(a4 + 40) = *(_DWORD *)(a2 + 160);
      }
      else
      {
        v30 = *(_OWORD *)v51;
        *(_BYTE *)(a4 + 20) = v59;
        v31 = (__int128 *)v52;
        *(_OWORD *)(a4 + 4) = v30;
        v32 = *v31;
        *(_BYTE *)(a4 + 38) = v48;
        *(_OWORD *)(a4 + 22) = v32;
        *(_QWORD *)(a4 + 40) = *(_QWORD *)(*(_QWORD *)(a2 + 48) + 16LL);
        *(_QWORD *)(a4 + 48) = v22;
        *(_OWORD *)(a4 + 56) = *(_OWORD *)(a2 + 160);
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(((((unsigned int)v54 & *(_DWORD *)(v12 + 8)) + 1LL) << 6) + v12));
    KeLowerIrql(v49);
    if ( v20 < 0 )
      return (unsigned int)v20;
    v9 = a3;
    v11 = a1;
  }
  v26 = a5;
  if ( a5 )
  {
    v33 = **(_QWORD **)(a2 + 48);
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v33 + 192), &LockHandle);
    v34 = 0;
    if ( *(int *)(v33 + 200) >= 0 )
    {
      v35 = (_DWORD *)(v33 + 256);
      do
      {
        while ( *v35 )
          ;
        ++v34;
        v35 += 16;
      }
      while ( v34 <= *(_DWORD *)(v33 + 200) );
    }
    if ( (*(_BYTE *)(a2 + 28) & 4) != 0 || (unsigned int)(*(_DWORD *)(a2 + 100) - 1) > 0xFFFFFFFD )
    {
      v36 = *(_DWORD *)(a2 + 100);
      v7 = *(_DWORD *)(a2 + 104);
    }
    else
    {
      v36 = *(_DWORD *)(a2 + 92) - MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( v36 > 0x7FFFFFFF )
        v36 = 0;
      v37 = *(_DWORD *)(a2 + 104);
      if ( v37 )
      {
        if ( v37 == -1 )
        {
          v7 = -1;
        }
        else
        {
          v38 = *(_DWORD *)(a2 + 100) - v36;
          if ( v37 > v38 )
            v7 = v37 - v38;
        }
      }
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v9 )
    {
      if ( v9 == 1 )
      {
        *(_OWORD *)v26 = 0LL;
        *(_OWORD *)(v26 + 16) = 0LL;
      }
    }
    else
    {
      *(_OWORD *)v26 = 0LL;
      *(_QWORD *)(v26 + 16) = 0LL;
      *(_DWORD *)(v26 + 24) = 0;
    }
    *(_BYTE *)v26 = *(_BYTE *)(a2 + 64);
    v39 = v36 >> 1;
    if ( v36 == -1 )
      v39 = -1;
    *(_DWORD *)(v26 + 4) = v39;
    v40 = v7 >> 1;
    if ( v7 == -1 )
      v40 = -1;
    *(_DWORD *)(v26 + 8) = v40;
    *(_DWORD *)(v26 + 12) = *(_DWORD *)(a2 + 108);
    if ( v9 >= 1 )
      *(_DWORD *)(v26 + 28) = *(_DWORD *)(a2 + 116);
    *(_DWORD *)(v26 + 16) = *(_DWORD *)(a2 + 112);
    *(_BYTE *)(v26 + 20) = *(_BYTE *)(a2 + 28) & 1;
    *(_BYTE *)(v26 + 21) = (*(_BYTE *)(a2 + 28) & 8) != 0;
    *(_BYTE *)(v26 + 26) = (*(_BYTE *)(a2 + 28) & 0x10) != 0;
    *(_BYTE *)(v26 + 22) = (*(_BYTE *)(a2 + 28) & 2) != 0;
    *(_BYTE *)(v26 + 23) = (*(_BYTE *)(a2 + 28) & 4) != 0;
    *(_BYTE *)(v26 + 24) = *(_BYTE *)(a2 + 29) & 1;
    *(_BYTE *)(v26 + 25) = (*(_BYTE *)(a2 + 29) & 2) != 0;
  }
  v27 = a6;
  if ( a6 )
  {
    if ( v9 )
    {
      if ( v9 == 1 )
        *(_OWORD *)a6 = 0LL;
    }
    else
    {
      *a6 = 0;
    }
    v41 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v42 = ((v41 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v41) >> 1)) >> 8) - *(_DWORD *)(a2 + 96);
    v43 = v42 >> 1;
    if ( v42 == -1 )
      v43 = -1;
    *v27 = v43;
    if ( v9 >= 1 )
    {
      v27[1] = *(_DWORD *)(a2 + 124);
      v27[2] = *(_DWORD *)(a2 + 128);
      v27[3] = *(_DWORD *)(a2 + 132);
      if ( (*(_BYTE *)(a2 + 28) & 1) != 0 )
      {
        v47 = **(const void ***)(*(_QWORD *)(a2 + 144) + 16LL);
      }
      else
      {
        v46 = *(_QWORD *)(a2 + 144);
        if ( v46 )
          v47 = (const void *)(v46 + 136);
        else
          v47 = (const void *)(a2 + 160);
      }
      memmove(v27 + 4, v47, *(unsigned __int16 *)(*(_QWORD *)(v11 + 16) + 6LL));
    }
    else
    {
      v44 = *(_QWORD *)(a2 + 144);
      if ( (*(_BYTE *)(a2 + 28) & 1) != 0 )
      {
        v45 = **(const void ***)(v44 + 16);
      }
      else if ( v44 )
      {
        v45 = (const void *)(v44 + 136);
      }
      else
      {
        v45 = (const void *)(a2 + 160);
      }
      memmove(v27 + 1, v45, *(unsigned __int16 *)(*(_QWORD *)(v11 + 16) + 6LL));
    }
  }
  v28 = a7;
  if ( a7 )
  {
    if ( (unsigned int)v9 <= 1 )
      *a7 = 0LL;
    v28[1] = *(_DWORD *)(*(_QWORD *)(a2 + 48) + 8LL);
    *v28 = *(_DWORD *)(a2 + 40);
  }
  return 0LL;
}
