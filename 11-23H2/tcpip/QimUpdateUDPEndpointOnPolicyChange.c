/*
 * XREFs of QimUpdateUDPEndpointOnPolicyChange @ 0x1C0174234
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1C003DE50 (IppInspectLocalDatagramsOut.c)
 * Callees:
 *     EQoSPolicyUDPPartialMatch @ 0x1C00B7EE4 (EQoSPolicyUDPPartialMatch.c)
 *     EQoSDereferenceQoSFlow @ 0x1C00B82EC (EQoSDereferenceQoSFlow.c)
 *     QimCaptureSecurityInfoFromAleEndpoint @ 0x1C00BE810 (QimCaptureSecurityInfoFromAleEndpoint.c)
 *     QimAttachEQoSProfileToQimContext @ 0x1C00BE908 (QimAttachEQoSProfileToQimContext.c)
 *     QimInitializePolicyMatchingRequest @ 0x1C00BF4FC (QimInitializePolicyMatchingRequest.c)
 *     EQoSDereferenceQoSProfile @ 0x1C00BF738 (EQoSDereferenceQoSProfile.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     QimClearEQoSProfileFromQimContext @ 0x1C0173E20 (QimClearEQoSProfileFromQimContext.c)
 */

void __fastcall QimUpdateUDPEndpointOnPolicyChange(
        __int64 a1,
        __int16 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int16 a6)
{
  volatile signed __int32 *v9; // rsi
  __int64 v10; // rdi
  int v11; // eax
  int v12; // eax
  __int64 v13; // rax
  int v14; // eax
  __int64 v15; // rax
  __int64 v16; // [rsp+28h] [rbp-71h] BYREF
  __int128 v17; // [rsp+30h] [rbp-69h] BYREF
  __int128 v18; // [rsp+40h] [rbp-59h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-49h] BYREF
  _QWORD v20[10]; // [rsp+68h] [rbp-31h] BYREF
  __int64 v21; // [rsp+E8h] [rbp+4Fh] BYREF
  __int64 v22; // [rsp+100h] [rbp+67h] BYREF

  v16 = 0LL;
  v21 = 0LL;
  memset(v20, 0, 0x48uLL);
  v22 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 632), &LockHandle);
  while ( *(_DWORD *)(a1 + 640) )
    ;
  if ( *(_DWORD *)(a1 + 652) == EQoSPolicyEpoch )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return;
  }
  QimCaptureSecurityInfoFromAleEndpoint(a1, &v16, &v21, &v22);
  QimInitializePolicyMatchingRequest((__int64)v20, a3, v22);
  v11 = *(_DWORD *)(a1 + 648);
  LOWORD(v20[0]) = 71;
  if ( (v11 & 0x40) == 0 )
  {
    WORD2(v20[2]) = a2;
    LOWORD(v20[0]) = 199;
  }
  HIWORD(v20[2]) = a6;
  v20[6] = v21;
  v20[7] = v16;
  HIDWORD(v20[3]) = 17;
  EQoSPolicyUDPPartialMatch((__int64)v20, 1, (__int64)&v17);
  if ( (v17 & 3) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 648), 0x10u);
    v12 = *(_DWORD *)(a1 + 648);
    if ( (v12 & 0x20) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)(a1 + 648), 0xFFFFFFDF);
      goto LABEL_22;
    }
LABEL_10:
    if ( (v12 & 8) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)(a1 + 648), 0xFFFFFFF7);
      v13 = *(_QWORD *)(a1 + 656);
      v9 = *(volatile signed __int32 **)(v13 + 8);
      v10 = *(_QWORD *)(v13 + 16);
      QimClearEQoSProfileFromQimContext(a1 + 632);
    }
    goto LABEL_22;
  }
  if ( (v17 & 2) == 0 )
  {
    v14 = *(_DWORD *)(a1 + 648);
    if ( (v14 & 8) != 0 )
    {
      v15 = *(_QWORD *)(a1 + 656);
      v9 = *(volatile signed __int32 **)(v15 + 8);
      v10 = *(_QWORD *)(v15 + 16);
    }
    else if ( (v14 & 0x20) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)(a1 + 648), 0xFFFFFFDF);
    }
    else
    {
      _InterlockedAnd((volatile signed __int32 *)(a1 + 648), 0xFFFFFFEF);
    }
    _InterlockedOr((volatile signed __int32 *)(a1 + 648), 8u);
    if ( !QimAttachEQoSProfileToQimContext(a1 + 632, *((__int64 *)&v17 + 1), v18) )
    {
      v9 = (volatile signed __int32 *)*((_QWORD *)&v17 + 1);
      v10 = v18;
      _InterlockedAnd((volatile signed __int32 *)(a1 + 648), 0xFFFFFFF7);
      _InterlockedOr((volatile signed __int32 *)(a1 + 648), 0x10u);
    }
    goto LABEL_22;
  }
  _InterlockedOr((volatile signed __int32 *)(a1 + 648), 0x20u);
  v12 = *(_DWORD *)(a1 + 648);
  if ( (v12 & 0x10) == 0 )
    goto LABEL_10;
  _InterlockedAnd((volatile signed __int32 *)(a1 + 648), 0xFFFFFFEF);
LABEL_22:
  *(_DWORD *)(a1 + 652) = DWORD2(v18);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v9 )
  {
    EQoSDereferenceQoSProfile(v9);
    if ( v10 )
      EQoSDereferenceQoSFlow(v10);
  }
}
