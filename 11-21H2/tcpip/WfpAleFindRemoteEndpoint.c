/*
 * XREFs of WfpAleFindRemoteEndpoint @ 0x1C00866EC
 * Callers:
 *     WfpAleMatchStatefulEndpoint @ 0x1C000BE40 (WfpAleMatchStatefulEndpoint.c)
 *     WfpAlepQuerySecurity @ 0x1C0159A08 (WfpAlepQuerySecurity.c)
 * Callees:
 *     WfpAcquireFastReadLock @ 0x1C0062308 (WfpAcquireFastReadLock.c)
 *     WfpAlepFindRemoteEndpoint @ 0x1C008694C (WfpAlepFindRemoteEndpoint.c)
 *     WfpAlepHashRemoteEndpoint @ 0x1C0086A8C (WfpAlepHashRemoteEndpoint.c)
 *     WfpAleReferenceEndpoint @ 0x1C0087CD8 (WfpAleReferenceEndpoint.c)
 *     WfpReleaseFastWriteLock @ 0x1C00A08D0 (WfpReleaseFastWriteLock.c)
 *     memset @ 0x1C00C9500 (memset.c)
 */

__int64 __fastcall WfpAleFindRemoteEndpoint(
        __int64 a1,
        __int16 a2,
        int a3,
        __int64 a4,
        __int16 a5,
        __int64 a6,
        __int16 a7,
        char a8,
        __int64 a9,
        char a10,
        char a11,
        char a12,
        _QWORD *a13)
{
  __int64 *v17; // rax
  char v18; // r12
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rsi
  int v22; // ebx
  int v23; // r13d
  unsigned int v24; // r14d
  unsigned __int64 v25; // r15
  bool v26; // di
  __int64 v27; // rax
  __int64 RemoteEndpoint; // rax
  __int64 v29; // rdi
  _DWORD *v30; // rcx
  __int64 v32; // rcx
  unsigned int v33; // edi
  __int64 v34; // r11
  _QWORD v35[86]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v36; // [rsp+2E0h] [rbp+1E0h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+2E8h] [rbp+1E8h] BYREF

  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  v36 = 0LL;
  *a13 = 0LL;
  memset(v35, 0, 0x278uLL);
  if ( a8 )
    _InterlockedOr((volatile signed __int32 *)&v35[6], 0x1000000u);
  v17 = *(__int64 **)(a4 + 16);
  v18 = a12;
  v35[62] = a1;
  WORD2(v35[7]) = a2;
  LODWORD(v35[5]) = a3;
  v19 = *v17;
  v35[4] = a6;
  BYTE4(v35[61]) = a10;
  BYTE5(v35[61]) = a11;
  v20 = *(_QWORD *)(a4 + 8);
  v35[60] = v19;
  LOBYTE(v35[77]) = a12;
  v35[59] = *(_QWORD *)(v20 + 16);
  if ( a2 == 2 )
  {
    LODWORD(v35[61]) = 4;
    if ( a3 == 1 )
    {
LABEL_16:
      LODWORD(v35[8]) = *(_DWORD *)a9;
      LOWORD(v35[71]) = *(_WORD *)(a9 + 4);
      goto LABEL_7;
    }
  }
  else
  {
    LODWORD(v35[61]) = 16;
  }
  if ( a2 == 23 && a3 == 58 )
    goto LABEL_16;
  HIWORD(v35[7]) = a5;
  LOWORD(v35[8]) = a7;
LABEL_7:
  WfpAlepHashRemoteEndpoint(v35, &v36);
  v21 = pRemoteEndpointTable;
  v22 = v36;
  v23 = *(_DWORD *)(pRemoteEndpointTable + 8);
  v24 = v36 & v23;
  v25 = (unsigned __int64)((unsigned int)v36 & v23) << 7;
  v26 = KeGetCurrentIrql() == 2;
  NdisAcquireRWLockRead(*(PNDIS_RW_LOCK_EX *)(v25 + v21 + 64), &LockState, 0);
  if ( !v26 && gWfpPerProContext )
  {
    v32 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    v22 = v36;
    *(_QWORD *)(v32 + 8) = MEMORY[0xFFFFF78000000008];
    *(_DWORD *)v32 = 4;
  }
  v27 = pRemoteEndpointTable;
  if ( v23 != *(_DWORD *)(pRemoteEndpointTable + 8) )
  {
    do
    {
      WfpReleaseFastWriteLock(v25 + v27 + 64, &LockState);
      v33 = *(_DWORD *)(pRemoteEndpointTable + 8);
      v24 = v22 & v33;
      v25 = (unsigned __int64)(v22 & v33) << 7;
      WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)(v25 + pRemoteEndpointTable + 64), &LockState);
      v27 = pRemoteEndpointTable;
    }
    while ( v33 != *(_DWORD *)(pRemoteEndpointTable + 8) );
  }
  RemoteEndpoint = WfpAlepFindRemoteEndpoint(v35, &v36, v24);
  if ( RemoteEndpoint && (unsigned __int8)WfpAleReferenceEndpoint(RemoteEndpoint, 4LL) )
  {
    if ( (*(_DWORD *)(v34 + 48) & 0x8000) == 0 && ((a10 & 2) == 0 || v18) )
      _InterlockedExchange64((volatile __int64 *)(v34 + 544), MEMORY[0xFFFFF78000000008] / 0x2710uLL);
    if ( (*(_DWORD *)(v34 + 48) & 0x100000) == 0 && v18 )
      *(_BYTE *)(v34 + 494) = 1;
    *a13 = v34;
  }
  v29 = pRemoteEndpointTable;
  if ( gWfpPerProContext )
  {
    v30 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v30 == 4 )
      *v30 = 0;
  }
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(((unsigned __int64)v24 << 7) + v29 + 64), &LockState);
  return 0LL;
}
