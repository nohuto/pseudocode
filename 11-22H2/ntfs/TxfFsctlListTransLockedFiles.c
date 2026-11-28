/*
 * XREFs of TxfFsctlListTransLockedFiles @ 0x1C027ECE4
 * Callers:
 *     TxfFsctl @ 0x1C0183A60 (TxfFsctl.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     memmove @ 0x1C0037B40 (memmove.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C0102804 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsTeardownStructures @ 0x1C0132FC0 (NtfsTeardownStructures.c)
 *     NtfsAcquireSharedVcb @ 0x1C013672C (NtfsAcquireSharedVcb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C016E38C (NtfsAcquireExclusiveVcb.c)
 *     TxfCreateAndAcquireFcb @ 0x1C0181CEC (TxfCreateAndAcquireFcb.c)
 *     TxfReferenceTransaction @ 0x1C0186520 (TxfReferenceTransaction.c)
 *     TxfDereferenceTransaction @ 0x1C019D3D4 (TxfDereferenceTransaction.c)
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
  _QWORD *v15; // rbx
  __int64 v16; // rsi
  _QWORD *v17; // r13
  _QWORD *PoolWithTag; // rax
  PVOID *v19; // rcx
  PVOID *v20; // rbx
  unsigned int v21; // r12d
  __int64 v22; // r12
  int v23; // ecx
  const void **v24; // rbx
  int v25; // ecx
  PVOID *v26; // rdx
  PVOID v27; // rcx
  PVOID *v28; // rax
  char v30; // [rsp+52h] [rbp-E6h] BYREF
  char v31; // [rsp+53h] [rbp-E5h]
  __int64 v32; // [rsp+58h] [rbp-E0h] BYREF
  PVOID v33; // [rsp+60h] [rbp-D8h] BYREF
  PVOID *v34; // [rsp+68h] [rbp-D0h]
  __int64 v35; // [rsp+70h] [rbp-C8h]
  __int128 v36; // [rsp+78h] [rbp-C0h] BYREF
  __int64 v37; // [rsp+88h] [rbp-B0h]
  PVOID *v38; // [rsp+90h] [rbp-A8h]
  __int64 v39; // [rsp+98h] [rbp-A0h]
  __int64 v40; // [rsp+A0h] [rbp-98h]
  __int64 v41; // [rsp+A8h] [rbp-90h]
  __int128 *v42; // [rsp+B0h] [rbp-88h]
  PVOID *v43; // [rsp+B8h] [rbp-80h]
  unsigned int *v44; // [rsp+C0h] [rbp-78h]
  volatile signed __int32 *v45; // [rsp+C8h] [rbp-70h]
  __int64 v46; // [rsp+D0h] [rbp-68h]
  __int64 v47; // [rsp+D8h] [rbp-60h]
  __int128 v48; // [rsp+E0h] [rbp-58h] BYREF

  v41 = a1;
  v44 = a7;
  v10 = *(_QWORD *)(a2 + 312);
  v45 = (volatile signed __int32 *)v10;
  v32 = 0LL;
  v38 = 0LL;
  v35 = 0LL;
  v37 = 0LL;
  v48 = 0LL;
  v36 = 0uLL;
  v30 = 0;
  v31 = 0;
  v34 = &v33;
  v33 = &v33;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x290B4Bu);
  if ( a4 )
  {
    if ( a6 )
    {
      v11 = 40LL;
      if ( a3 >= 0x28 && a5 >= 0x28 )
      {
        v48 = *a4;
        v40 = 0LL;
        v39 = 0LL;
        *(_OWORD *)a6 = v48;
        *(_QWORD *)(a6 + 16) = 0LL;
        *(_QWORD *)(a6 + 24) = 0LL;
        *(_QWORD *)(a6 + 32) = 0LL;
        v12 = TxfReferenceTransaction(0LL, v10, (__int64)&v48, 0LL, 1, 1, 0, 0, (__int64)&v32);
        if ( v12 )
          goto LABEL_51;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x290B78u);
        v13 = *(_QWORD *)(v10 + 16);
        v37 = v13;
        if ( (*(_DWORD *)(a1 + 12) & 0x100) != 0 )
          NtfsAcquireExclusiveVcb(a1, v13, 1);
        else
          NtfsAcquireSharedVcb(a1, v37, 1);
        v31 = 1;
        ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v32 + 24) + 80LL), 1u);
        v14 = v32;
        v15 = *(_QWORD **)(v32 + 192);
        v39 = 40LL;
        v16 = a6 + 40;
        v47 = a6 + 40;
        *(_QWORD *)(a6 + 32) = 40LL;
        v17 = 0LL;
        v46 = 0LL;
        v43 = v38;
        while ( v15 != (_QWORD *)(v14 + 192) )
        {
          v43 = (PVOID *)(v15 - 9);
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x20uLL, 0x3066744Eu);
          PoolWithTag[2] = *(v15 - 8);
          *((_DWORD *)PoolWithTag + 6) = *((_DWORD *)v15 - 17);
          v19 = v34;
          if ( *v34 != &v33 )
            __fastfail(3u);
          *PoolWithTag = &v33;
          PoolWithTag[1] = v19;
          *v19 = PoolWithTag;
          v34 = (PVOID *)PoolWithTag;
          v15 = (_QWORD *)*v15;
          v14 = v32;
        }
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v14 + 24) + 80LL));
        v20 = (PVOID *)v33;
        v38 = (PVOID *)v33;
        v21 = a5;
        while ( 1 )
        {
          if ( v20 == &v33 )
          {
            if ( v17 )
              *v17 = 0LL;
            else
              *(_QWORD *)(a6 + 32) = 0LL;
            TxfDereferenceTransaction(&v32, 1);
            *(_OWORD *)a6 = v48;
            *(_QWORD *)(a6 + 16) = v40;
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
            v35 = 0LL;
            goto LABEL_51;
          }
          v22 = TxfCreateAndAcquireFcb(a1, v45, (__int64)v20[2], 0, 0, &v30);
          v35 = v22;
          v23 = (_DWORD)v20[3] & 0x200100;
          if ( v23 != 256 )
          {
            if ( v23 == 0x200000 )
            {
              NtfsBuildNormalizedNameWithTxfIsolation(a1, v22, 0LL, 1, 1LL, 0LL, &v36);
              v24 = (const void **)&v36;
              v42 = &v36;
              goto LABEL_26;
            }
            if ( v23 == 2097408 )
            {
              v24 = 0LL;
              v42 = 0LL;
              goto LABEL_26;
            }
          }
          NtfsBuildNormalizedNameWithTxfIsolation(a1, v22, 0LL, 0, 0LL, 0LL, &v36);
          v24 = (const void **)&v36;
          v42 = &v36;
LABEL_26:
          if ( *(_DWORD *)(v22 + 24) )
            NtfsReleaseFcbEx(a1, v22, 0);
          else
            NtfsTeardownStructures(a1, v22, 0LL, 0, 0LL);
          v35 = 0LL;
          v30 = 0;
          ++v40;
          if ( v24 )
            v11 += (*(unsigned __int16 *)v24 + 53LL) & 0xFFFFFFFFFFFFFFF8uLL;
          else
            v11 += 48LL;
          v39 = v11;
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
            v25 = 0;
            v26 = v43;
            if ( (*((_DWORD *)v43 + 1) & 0x100) != 0 )
            {
              *(_DWORD *)(v16 + 8) = 1;
              v25 = 1;
            }
            if ( (*((_DWORD *)v26 + 1) & 0x200000) != 0 )
              *(_DWORD *)(v16 + 8) = v25 | 2;
            *(_QWORD *)(v16 + 24) = 0LL;
            *(_QWORD *)(v16 + 32) = 0LL;
            *(_QWORD *)(v16 + 16) = v26[1];
            v17 = (_QWORD *)v16;
            v46 = v16;
            v16 = v11 + a6;
            v47 = v11 + a6;
          }
          v20 = (PVOID *)*v38;
          v38 = (PVOID *)*v38;
        }
      }
    }
  }
  v12 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x290B54u);
LABEL_51:
  if ( v30 )
  {
    if ( *(_DWORD *)(v35 + 24) )
      NtfsReleaseFcbEx(a1, v35, 0);
    else
      NtfsTeardownStructures(a1, v35, 0LL, 0, 0LL);
  }
  if ( v31 )
    NtfsReleaseVcb(a1, v37);
  while ( 1 )
  {
    v27 = v33;
    if ( v33 == &v33 )
      break;
    v28 = *(PVOID **)v33;
    if ( *((PVOID **)v33 + 1) != &v33 || v28[1] != v33 )
      __fastfail(3u);
    v33 = *(PVOID *)v33;
    v28[1] = &v33;
    ExFreePoolWithTag(v27, 0);
  }
  if ( v32 )
    TxfDereferenceTransaction(&v32, 1);
  return v12;
}
