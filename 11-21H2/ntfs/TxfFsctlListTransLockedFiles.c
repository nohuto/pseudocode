/*
 * XREFs of TxfFsctlListTransLockedFiles @ 0x1C02711FC
 * Callers:
 *     TxfFsctl @ 0x1C0179C68 (TxfFsctl.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00CC12C (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsTeardownStructures @ 0x1C0126FE0 (NtfsTeardownStructures.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C015EDEC (NtfsAcquireExclusiveVcb.c)
 *     TxfCreateAndAcquireFcb @ 0x1C0173194 (TxfCreateAndAcquireFcb.c)
 *     TxfReferenceTransaction @ 0x1C017C64C (TxfReferenceTransaction.c)
 *     TxfDereferenceTransaction @ 0x1C0192A90 (TxfDereferenceTransaction.c)
 */

__int64 __fastcall TxfFsctlListTransLockedFiles(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int128 *a4,
        unsigned int a5,
        __int64 a6,
        unsigned int *a7)
{
  __int64 v10; // r13
  unsigned __int64 v11; // rdi
  unsigned int v12; // ebx
  __int64 v13; // rdx
  __int64 v14; // rcx
  _QWORD *v15; // rsi
  __int64 v16; // rbx
  _QWORD *v17; // r13
  _QWORD *PoolWithTag; // rax
  PVOID *v19; // rcx
  PVOID *v20; // rsi
  unsigned int v21; // r12d
  __int64 v22; // r12
  int v23; // ecx
  const void **v24; // rsi
  PVOID *v25; // rdx
  int v26; // ecx
  int v27; // eax
  PVOID v28; // rcx
  PVOID *v29; // rax
  char v31; // [rsp+52h] [rbp-E6h] BYREF
  char v32; // [rsp+53h] [rbp-E5h]
  __int64 v33; // [rsp+58h] [rbp-E0h] BYREF
  PVOID v34; // [rsp+60h] [rbp-D8h] BYREF
  PVOID *v35; // [rsp+68h] [rbp-D0h]
  __int64 v36; // [rsp+70h] [rbp-C8h]
  __int128 v37; // [rsp+78h] [rbp-C0h] BYREF
  __int64 v38; // [rsp+88h] [rbp-B0h]
  PVOID *v39; // [rsp+90h] [rbp-A8h]
  __int64 v40; // [rsp+98h] [rbp-A0h]
  __int64 v41; // [rsp+A0h] [rbp-98h]
  __int128 *v42; // [rsp+A8h] [rbp-90h]
  PVOID *v43; // [rsp+B0h] [rbp-88h]
  unsigned int *v44; // [rsp+B8h] [rbp-80h]
  __int64 v45; // [rsp+C0h] [rbp-78h]
  volatile signed __int32 *v46; // [rsp+C8h] [rbp-70h]
  __int64 v47; // [rsp+D0h] [rbp-68h]
  __int64 v48; // [rsp+D8h] [rbp-60h]
  __int128 v49; // [rsp+E0h] [rbp-58h] BYREF

  v45 = a1;
  v44 = a7;
  v10 = *(_QWORD *)(a2 + 312);
  v46 = (volatile signed __int32 *)v10;
  v33 = 0LL;
  v39 = 0LL;
  v36 = 0LL;
  v38 = 0LL;
  v49 = 0LL;
  v37 = 0uLL;
  v31 = 0;
  v32 = 0;
  v35 = &v34;
  v34 = &v34;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x290B4Bu);
  if ( a4 && a6 && (v11 = 40LL, a3 >= 0x28) && a5 >= 0x28 )
  {
    v49 = *a4;
    v41 = 0LL;
    v40 = 0LL;
    *(_OWORD *)a6 = v49;
    *(_QWORD *)(a6 + 16) = 0LL;
    *(_QWORD *)(a6 + 24) = 0LL;
    *(_QWORD *)(a6 + 32) = 0LL;
    v12 = TxfReferenceTransaction(0LL, v10, (__int64)&v49, 0LL, 1, 1, 0, 0, (__int64)&v33);
    if ( !v12 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x290B78u);
      v13 = *(_QWORD *)(v10 + 16);
      v38 = v13;
      if ( (*(_DWORD *)(a1 + 12) & 0x100) != 0 )
        NtfsAcquireExclusiveVcb(a1, v13, 1);
      else
        NtfsAcquireSharedVcb(a1, v38, 1);
      v32 = 1;
      ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v33 + 24) + 80LL), 1u);
      v14 = v33;
      v15 = *(_QWORD **)(v33 + 192);
      v40 = 40LL;
      v16 = a6 + 40;
      v48 = a6 + 40;
      *(_QWORD *)(a6 + 32) = 40LL;
      v17 = 0LL;
      v47 = 0LL;
      v43 = v39;
      while ( v15 != (_QWORD *)(v14 + 192) )
      {
        v43 = (PVOID *)(v15 - 9);
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x20uLL, 0x3066744Eu);
        PoolWithTag[2] = *(v15 - 8);
        *((_DWORD *)PoolWithTag + 6) = *((_DWORD *)v15 - 17);
        v19 = v35;
        if ( *v35 != &v34 )
          __fastfail(3u);
        *PoolWithTag = &v34;
        PoolWithTag[1] = v19;
        *v19 = PoolWithTag;
        v35 = (PVOID *)PoolWithTag;
        v15 = (_QWORD *)*v15;
        v14 = v33;
      }
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v14 + 24) + 80LL));
      v20 = (PVOID *)v34;
      v39 = (PVOID *)v34;
      v21 = a5;
      while ( v20 != &v34 )
      {
        v22 = TxfCreateAndAcquireFcb(a1, v46, (__int64)v20[2], 0, 0, &v31);
        v36 = v22;
        v23 = (_DWORD)v20[3] & 0x200100;
        if ( v23 == 0x200000 )
        {
          NtfsBuildNormalizedNameWithTxfIsolation(a1, v22, 0LL, 1, 1LL, 0LL, &v37);
          v24 = (const void **)&v37;
          v42 = &v37;
        }
        else if ( v23 == 2097408 )
        {
          v24 = 0LL;
          v42 = 0LL;
        }
        else
        {
          NtfsBuildNormalizedNameWithTxfIsolation(a1, v22, 0LL, 0, 0LL, 0LL, &v37);
          v24 = (const void **)&v37;
          v42 = &v37;
        }
        if ( *(_DWORD *)(v22 + 24) )
          NtfsReleaseFcbEx(a1, v22, 0);
        else
          NtfsTeardownStructures(a1, v22, 0LL, 0, 0LL);
        v36 = 0LL;
        v31 = 0;
        ++v41;
        if ( v24 )
          v11 += (*(unsigned __int16 *)v24 + 53LL) & 0xFFFFFFFFFFFFFFF8uLL;
        else
          v11 += 48LL;
        v40 = v11;
        v21 = a5;
        if ( v11 <= a5 )
        {
          if ( v24 )
          {
            memmove((void *)(v16 + 40), v24[1], *(unsigned __int16 *)v24);
            *(_WORD *)(v16 + 2 * ((unsigned __int64)*(unsigned __int16 *)v24 >> 1) + 40) = 0;
          }
          else
          {
            *(_WORD *)(v16 + 40) = 0;
          }
          *(_QWORD *)v16 = v11;
          *(_DWORD *)(v16 + 8) = 0;
          v25 = v43;
          v26 = *((_DWORD *)v43 + 1);
          v27 = 0;
          if ( (v26 & 0x100) != 0 )
          {
            *(_DWORD *)(v16 + 8) = 1;
            v26 = *((_DWORD *)v25 + 1);
            v27 = 1;
          }
          if ( (v26 & 0x200000) != 0 )
            *(_DWORD *)(v16 + 8) = v27 | 2;
          *(_QWORD *)(v16 + 24) = 0LL;
          *(_QWORD *)(v16 + 32) = 0LL;
          *(_QWORD *)(v16 + 16) = v25[1];
          v17 = (_QWORD *)v16;
          v47 = v16;
          v16 = a6 + *(_QWORD *)v16;
          v48 = v16;
        }
        v20 = (PVOID *)*v39;
        v39 = (PVOID *)*v39;
      }
      if ( v17 )
        *v17 = 0LL;
      else
        *(_QWORD *)(a6 + 32) = 0LL;
      TxfDereferenceTransaction(&v33, 1);
      *(_OWORD *)a6 = v49;
      *(_QWORD *)(a6 + 16) = v41;
      *(_QWORD *)(a6 + 24) = v11;
      if ( v21 >= v11 )
      {
        v12 = 0;
        *v44 = v11;
      }
      else
      {
        *v44 = v21;
        v12 = -2147483643;
      }
      v36 = 0LL;
    }
  }
  else
  {
    v12 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x290B54u);
  }
  if ( v31 )
  {
    if ( *(_DWORD *)(v36 + 24) )
      NtfsReleaseFcbEx(a1, v36, 0);
    else
      NtfsTeardownStructures(a1, v36, 0LL, 0, 0LL);
  }
  if ( v32 )
    NtfsReleaseVcb(a1, v38);
  while ( 1 )
  {
    v28 = v34;
    if ( v34 == &v34 )
      break;
    v29 = *(PVOID **)v34;
    if ( *((PVOID **)v34 + 1) != &v34 || v29[1] != v34 )
      __fastfail(3u);
    v34 = *(PVOID *)v34;
    v29[1] = &v34;
    ExFreePoolWithTag(v28, 0);
  }
  if ( v33 )
    TxfDereferenceTransaction(&v33, 1);
  return v12;
}
