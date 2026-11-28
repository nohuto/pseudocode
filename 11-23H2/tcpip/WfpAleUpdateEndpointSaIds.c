/*
 * XREFs of WfpAleUpdateEndpointSaIds @ 0x1C01689EC
 * Callers:
 *     IPSecSendSideAleProcessing @ 0x1C025A308 (IPSecSendSideAleProcessing.c)
 *     IPSecProcessSecurePacketOnInboundTransportFilter @ 0x1C02625C0 (IPSecProcessSecurePacketOnInboundTransportFilter.c)
 * Callees:
 *     AleReleaseEndpointLock @ 0x1C005A66C (AleReleaseEndpointLock.c)
 *     AleAcquireEndpointLockEx @ 0x1C005A6B8 (AleAcquireEndpointLockEx.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00C121C (WfpReportError.c)
 *     WfpAleHandleQueryAbort @ 0x1C0168648 (WfpAleHandleQueryAbort.c)
 */

__int64 __fastcall WfpAleUpdateEndpointSaIds(__int64 a1, __int64 a2, __int64 a3, _OWORD *a4)
{
  __int64 Abort; // rbx
  _QWORD *v9; // rsi
  __int64 v10; // rax
  __int64 v11; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  Abort = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !a1 )
    return Abort;
  v9 = (_QWORD *)(a1 + 224);
  if ( *(_QWORD *)(a1 + 216) == a2 && *v9 == a3 )
    return Abort;
  AleAcquireEndpointLockEx((PKSPIN_LOCK)a1, &LockHandle, (__int64)"WfpAleUpdateEndpointSaIds");
  v10 = *(_QWORD *)(a1 + 216);
  if ( v10 != a2 )
  {
    if ( v10 && _bittest((const signed __int32 *)(a1 + 200), 9u) && (*(_DWORD *)(a1 + 280) & 2) != 0 )
    {
LABEL_8:
      Abort = WfpAleHandleQueryAbort(a1);
      if ( !Abort )
        Abort = WfpReportSysErrorAsNtStatus(v11, (int)"WfpAleUpdateEndpointSaIds", -1073741790);
      goto LABEL_17;
    }
    *(_QWORD *)(a1 + 216) = a2;
  }
  if ( *v9 != a3 )
  {
    if ( *v9 && _bittest((const signed __int32 *)(a1 + 200), 9u) && (*(_DWORD *)(a1 + 280) & 4) != 0 )
      goto LABEL_8;
    *v9 = a3;
  }
  *(_OWORD *)(a1 + 232) = *a4;
LABEL_17:
  AleReleaseEndpointLock(a1, &LockHandle);
  if ( Abort )
    WfpReportError(Abort, (int)"WfpAleUpdateEndpointSaIds");
  return Abort;
}
