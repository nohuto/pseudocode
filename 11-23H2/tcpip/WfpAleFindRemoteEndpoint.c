/*
 * XREFs of WfpAleFindRemoteEndpoint @ 0x1C00852F0
 * Callers:
 *     WfpAleMatchStatefulEndpoint @ 0x1C001E9F0 (WfpAleMatchStatefulEndpoint.c)
 *     WfpAlepQuerySecurity @ 0x1C0168CE8 (WfpAlepQuerySecurity.c)
 * Callees:
 *     WfpAleReferenceEndpoint @ 0x1C004E7A8 (WfpAleReferenceEndpoint.c)
 *     WfpAlepFindRemoteEndpoint @ 0x1C0085500 (WfpAlepFindRemoteEndpoint.c)
 *     WfpAleGetAndReadLockPartition @ 0x1C0085640 (WfpAleGetAndReadLockPartition.c)
 *     WfpAlepHashRemoteEndpoint @ 0x1C00856E4 (WfpAlepHashRemoteEndpoint.c)
 *     memset @ 0x1C00D5140 (memset.c)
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
  _QWORD *v13; // r15
  __int64 *v18; // rax
  char v19; // r12
  char v20; // si
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rbx
  __int64 RemoteEndpoint; // rax
  __int64 v25; // rdi
  __int64 v26; // rbx
  _DWORD *v27; // rcx
  __int64 v29; // r11
  _QWORD v30[80]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v31; // [rsp+2D0h] [rbp+1D0h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+2D8h] [rbp+1D8h] BYREF

  v13 = a13;
  v31 = 0LL;
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  *a13 = 0LL;
  memset(v30, 0, 0x278uLL);
  if ( a8 )
    _InterlockedOr((volatile signed __int32 *)&v30[6], 0x1000000u);
  v18 = *(__int64 **)(a4 + 16);
  v19 = a10;
  v30[62] = a1;
  v20 = a12;
  WORD2(v30[7]) = a2;
  LODWORD(v30[5]) = a3;
  v21 = *v18;
  v30[4] = a6;
  BYTE5(v30[61]) = a11;
  v22 = *(_QWORD *)(a4 + 8);
  v30[60] = v21;
  BYTE4(v30[61]) = a10;
  LOBYTE(v30[77]) = a12;
  v30[59] = *(_QWORD *)(v22 + 16);
  if ( a2 == 2 )
  {
    LODWORD(v30[61]) = 4;
    if ( a3 == 1 )
    {
LABEL_14:
      LODWORD(v30[8]) = *(_DWORD *)a9;
      LOWORD(v30[71]) = *(_WORD *)(a9 + 4);
      goto LABEL_7;
    }
  }
  else
  {
    LODWORD(v30[61]) = 16;
  }
  if ( a2 == 23 && a3 == 58 )
    goto LABEL_14;
  HIWORD(v30[7]) = a5;
  LOWORD(v30[8]) = a7;
LABEL_7:
  WfpAlepHashRemoteEndpoint(v30, &v31);
  v23 = (unsigned int)WfpAleGetAndReadLockPartition(v31, &LockState);
  RemoteEndpoint = WfpAlepFindRemoteEndpoint(v30, &v31, v23);
  if ( RemoteEndpoint && WfpAleReferenceEndpoint(RemoteEndpoint, 4) )
  {
    if ( (*(_DWORD *)(v29 + 48) & 0x8000) == 0 && ((v19 & 2) == 0 || v20) )
      _InterlockedExchange64((volatile __int64 *)(v29 + 544), MEMORY[0xFFFFF78000000008] / 0x2710uLL);
    if ( (*(_DWORD *)(v29 + 48) & 0x100000) == 0 && v20 )
      *(_BYTE *)(v29 + 494) = 1;
    *v13 = v29;
  }
  v25 = pRemoteEndpointTable;
  v26 = v23 << 7;
  if ( gWfpPerProContext )
  {
    v27 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v27 == 4 )
      *v27 = 0;
  }
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v26 + v25 + 64), &LockState);
  return 0LL;
}
