/*
 * XREFs of QimInspectBindEndpoint @ 0x1C005A0AC
 * Callers:
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0058580 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C0058C20 (UdpBindEndpointRequestInspectComplete.c)
 *     InetInspectBindEndpoint @ 0x1C01292BC (InetInspectBindEndpoint.c)
 * Callees:
 *     memset @ 0x1C00C9500 (memset.c)
 *     EQoSDereferenceQoSProfile @ 0x1C0164C9C (EQoSDereferenceQoSProfile.c)
 *     QimAttachEQoSProfileToQimContext @ 0x1C0164CC0 (QimAttachEQoSProfileToQimContext.c)
 *     QimCaptureSecurityInfoFromAleEndpoint @ 0x1C0164D3C (QimCaptureSecurityInfoFromAleEndpoint.c)
 *     QimClearEQoSProfileFromQimContext @ 0x1C0164DC4 (QimClearEQoSProfileFromQimContext.c)
 *     EQoSDereferenceQoSFlow @ 0x1C016C0A4 (EQoSDereferenceQoSFlow.c)
 *     EQoSPolicyUDPPartialMatch @ 0x1C016DAA8 (EQoSPolicyUDPPartialMatch.c)
 */

unsigned __int64 __fastcall QimInspectBindEndpoint(__int64 a1, __int16 a2, __int16 a3)
{
  unsigned __int64 result; // rax
  int v7; // ecx
  unsigned int v8; // r14d
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rdi
  __int64 v12; // [rsp+20h] [rbp-69h] BYREF
  __int128 v13; // [rsp+28h] [rbp-61h] BYREF
  __int128 v14; // [rsp+38h] [rbp-51h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-41h] BYREF
  _QWORD v16[16]; // [rsp+60h] [rbp-29h] BYREF
  __int64 v17; // [rsp+F0h] [rbp+67h] BYREF
  __int64 v18; // [rsp+108h] [rbp+7Fh] BYREF

  v12 = 0LL;
  v18 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  result = (unsigned __int64)memset(v16, 0, 0x48uLL);
  v7 = *(_DWORD *)(a1 + 648);
  v17 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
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
        EQoSDereferenceQoSProfile(v10);
        EQoSDereferenceQoSFlow(v11);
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
    QimCaptureSecurityInfoFromAleEndpoint(a1, &v12, &v18, &v17);
    v16[8] = v17;
    LOWORD(v16[0]) = 71;
    if ( a2 )
    {
      WORD2(v16[2]) = a2;
      LOWORD(v16[0]) = 199;
    }
    v16[6] = v18;
    v16[7] = v12;
    HIWORD(v16[2]) = a3;
    HIDWORD(v16[3]) = 17;
    EQoSPolicyUDPPartialMatch(v16, 0LL, &v13);
    if ( (v13 & 3) != 0 )
    {
      if ( (v13 & 2) != 0 )
      {
        v8 = 32;
LABEL_24:
        _InterlockedOr((volatile signed __int32 *)(a1 + 648), v8);
        result = DWORD2(v14);
        *(_DWORD *)(a1 + 652) = DWORD2(v14);
        goto LABEL_7;
      }
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 632), &LockHandle);
      while ( *(_DWORD *)(a1 + 640) )
        ;
      if ( (unsigned __int8)QimAttachEQoSProfileToQimContext(a1 + 632, *((_QWORD *)&v13 + 1), v14) )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        goto LABEL_24;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      EQoSDereferenceQoSProfile(*((_QWORD *)&v13 + 1));
      EQoSDereferenceQoSFlow(v14);
    }
    v8 = 16;
    goto LABEL_24;
  }
  return result;
}
