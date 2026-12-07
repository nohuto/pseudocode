/*
 * XREFs of WfpAleFindRemoteEndpoint
 * Callers:
 *     WfpAleMatchStatefulEndpoint
 *     WfpAlepQuerySecurity
 * Callees:
 *     memset
 *     WfpAleGetAndReadLockPartition
 *     WfpAlepFindRemoteEndpoint
 *     WfpAlepHashRemoteEndpoint
 *     WfpAleReferenceEndpoint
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
  unsigned int v23; // eax
  __int64 v24; // rbx
  __int64 RemoteEndpoint; // rax
  __int64 v26; // rdi
  __int64 v27; // rbx
  _DWORD *v28; // rcx
  __int64 v30; // r11
  _QWORD v31[80]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v32; // [rsp+2D0h] [rbp+1D0h] BYREF
  _LOCK_STATE_EX LockState; // [rsp+2D8h] [rbp+1D8h] BYREF

  v13 = a13;
  v32 = 0LL;
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  *a13 = 0LL;
  memset(v31, 0, 0x278uLL);
  if ( a8 )
  {
    _InterlockedOr((volatile signed __int32 *)&v31[6], 0x1000000u);
  }
  v18 = *(__int64 **)(a4 + 16);
  v19 = a10;
  v31[62] = a1;
  v20 = a12;
  WORD2(v31[7]) = a2;
  LODWORD(v31[5]) = a3;
  v21 = *v18;
  v31[4] = a6;
  BYTE5(v31[61]) = a11;
  v22 = *(_QWORD *)(a4 + 8);
  v31[60] = v21;
  BYTE4(v31[61]) = a10;
  LOBYTE(v31[77]) = a12;
  v31[59] = *(_QWORD *)(v22 + 16);
  if ( a2 == 2 )
  {
    LODWORD(v31[61]) = 4;
    if ( a3 == 1 )
    {
LABEL_14:
      LODWORD(v31[8]) = *(_DWORD *)a9;
      LOWORD(v31[71]) = *(_WORD *)(a9 + 4);
      goto LABEL_7;
    }
  }
  else
  {
    LODWORD(v31[61]) = 16;
  }
  if ( a2 == 23 && a3 == 58 )
  {
    goto LABEL_14;
  }
  HIWORD(v31[7]) = a5;
  LOWORD(v31[8]) = a7;
LABEL_7:
  WfpAlepHashRemoteEndpoint((__int64)v31, &v32);
  v23 = WfpAleGetAndReadLockPartition(v32, &LockState);
  v24 = v23;
  RemoteEndpoint = WfpAlepFindRemoteEndpoint((__int64)v31, &v32, v23);
  if ( RemoteEndpoint && WfpAleReferenceEndpoint(RemoteEndpoint, 4) )
  {
    if ( (*(_DWORD *)(v30 + 48) & 0x8000) == 0 && ((v19 & 2) == 0 || v20) )
    {
      _InterlockedExchange64(
        (volatile __int64 *)(v30 + 544),
        *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL);
    }
    if ( (*(_DWORD *)(v30 + 48) & 0x100000) == 0 && v20 )
    {
      *(_BYTE *)(v30 + 494) = 1;
    }
    *v13 = v30;
  }
  v26 = pRemoteEndpointTable;
  v27 = v24 << 7;
  if ( gWfpPerProContext )
  {
    v28 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v28 == 4 )
    {
      *v28 = 0;
    }
  }
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v27 + v26 + 64), &LockState);
  return 0LL;
}
