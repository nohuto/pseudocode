/*
 * XREFs of QimInspectBindEndpoint @ 0x1C006A464
 * Callers:
 *     UdpBindEndpointRequestInspectComplete @ 0x1C004BE10 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0067710 (TcpBindEndpointRequestInspectComplete.c)
 *     InetInspectBindEndpoint @ 0x1C013DBDC (InetInspectBindEndpoint.c)
 * Callees:
 *     EQoSPolicyUDPPartialMatch @ 0x1C00B7EE4 (EQoSPolicyUDPPartialMatch.c)
 *     EQoSDereferenceQoSFlow @ 0x1C00B82EC (EQoSDereferenceQoSFlow.c)
 *     QimCaptureSecurityInfoFromAleEndpoint @ 0x1C00BE810 (QimCaptureSecurityInfoFromAleEndpoint.c)
 *     QimAttachEQoSProfileToQimContext @ 0x1C00BE908 (QimAttachEQoSProfileToQimContext.c)
 *     EQoSDereferenceQoSProfile @ 0x1C00BF738 (EQoSDereferenceQoSProfile.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     QimClearEQoSProfileFromQimContext @ 0x1C0173E20 (QimClearEQoSProfileFromQimContext.c)
 */

unsigned __int64 __fastcall QimInspectBindEndpoint(__int64 a1, __int16 a2, __int16 a3)
{
  unsigned __int64 result; // rax
  int v7; // ecx
  unsigned int v8; // r14d
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rdi
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // [rsp+20h] [rbp-69h] BYREF
  __int128 v17; // [rsp+28h] [rbp-61h] BYREF
  __int128 v18; // [rsp+38h] [rbp-51h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-41h] BYREF
  _QWORD v20[16]; // [rsp+60h] [rbp-29h] BYREF
  __int64 v21; // [rsp+F0h] [rbp+67h] BYREF
  __int64 v22; // [rsp+108h] [rbp+7Fh] BYREF

  v16 = 0LL;
  v22 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  result = (unsigned __int64)memset(v20, 0, 0x48uLL);
  v7 = *(_DWORD *)(a1 + 648);
  v21 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  if ( (v7 & 2) != 0 )
  {
    v8 = 8;
    if ( (v7 & 0x80u) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)(a1 + 648), 0xFFFFFF7F);
      if ( (*(_DWORD *)(a1 + 648) & 8) != 0 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 632), &LockHandle);
        while ( *(_DWORD *)(a1 + 640) )
          ;
        v9 = *(_QWORD *)(a1 + 656);
        v10 = *(_QWORD *)(v9 + 8);
        v11 = *(_QWORD *)(v9 + 16);
        QimClearEQoSProfileFromQimContext(a1 + 632);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        EQoSDereferenceQoSProfile(v10, v12);
        EQoSDereferenceQoSFlow(v11, v13);
        _InterlockedAnd((volatile signed __int32 *)(a1 + 648), 0xFFFFFFF7);
      }
      _InterlockedAnd((volatile signed __int32 *)(a1 + 648), 0xFFFFFFDF);
      _InterlockedAnd((volatile signed __int32 *)(a1 + 648), 0xFFFFFFEF);
      _InterlockedAnd((volatile signed __int32 *)(a1 + 648), 0xFFFFFFBF);
      *(_DWORD *)(a1 + 652) = 0;
    }
    if ( !a2 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 648), 0x40u);
    result = (unsigned int)EQoSPolicyEpoch;
    if ( *(_DWORD *)(a1 + 652) == EQoSPolicyEpoch )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 648), 0x10u);
LABEL_7:
      _InterlockedOr((volatile signed __int32 *)(a1 + 648), 0x80u);
      return result;
    }
    QimCaptureSecurityInfoFromAleEndpoint(a1, &v16, &v22, &v21);
    v20[8] = v21;
    LOWORD(v20[0]) = 71;
    if ( a2 )
    {
      WORD2(v20[2]) = a2;
      LOWORD(v20[0]) = 199;
    }
    v20[6] = v22;
    v20[7] = v16;
    HIWORD(v20[2]) = a3;
    HIDWORD(v20[3]) = 17;
    EQoSPolicyUDPPartialMatch(v20, 0LL, &v17);
    if ( (v17 & 3) != 0 )
    {
      if ( (v17 & 2) != 0 )
      {
        v8 = 32;
        goto LABEL_16;
      }
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 632), &LockHandle);
      while ( *(_DWORD *)(a1 + 640) )
        ;
      if ( (unsigned __int8)QimAttachEQoSProfileToQimContext(a1 + 632, *((_QWORD *)&v17 + 1), v18) )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_16:
        _InterlockedOr((volatile signed __int32 *)(a1 + 648), v8);
        result = DWORD2(v18);
        *(_DWORD *)(a1 + 652) = DWORD2(v18);
        goto LABEL_7;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      EQoSDereferenceQoSProfile(*((_QWORD *)&v17 + 1), v14);
      EQoSDereferenceQoSFlow(v18, v15);
    }
    v8 = 16;
    goto LABEL_16;
  }
  return result;
}
