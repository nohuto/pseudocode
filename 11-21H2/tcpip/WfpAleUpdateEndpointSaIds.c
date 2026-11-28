/*
 * XREFs of WfpAleUpdateEndpointSaIds @ 0x1C0159708
 * Callers:
 *     IPSecSendSideAleProcessing @ 0x1C024ECC0 (IPSecSendSideAleProcessing.c)
 *     IPSecProcessSecurePacketOnInboundTransportFilter @ 0x1C0257054 (IPSecProcessSecurePacketOnInboundTransportFilter.c)
 * Callees:
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     AleAcquireEndpointLockEx @ 0x1C006A7A8 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x1C0088FDC (AleReleaseEndpointLock.c)
 *     WfpAleHandleQueryAbort @ 0x1C015932C (WfpAleHandleQueryAbort.c)
 */

__int64 __fastcall WfpAleUpdateEndpointSaIds(__int64 a1, __int64 a2, __int64 a3, _OWORD *a4)
{
  __int64 Abort; // rdi
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  Abort = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !a1 || *(_QWORD *)(a1 + 216) == a2 && *(_QWORD *)(a1 + 224) == a3 )
    return Abort;
  AleAcquireEndpointLockEx((PKSPIN_LOCK)a1, &LockHandle, (__int64)"WfpAleUpdateEndpointSaIds");
  v9 = *(_QWORD *)(a1 + 216);
  if ( v9 != a2 )
  {
    if ( v9 && _bittest((const signed __int32 *)(a1 + 200), 9u) && (*(_DWORD *)(a1 + 280) & 2) != 0 )
    {
LABEL_8:
      Abort = WfpAleHandleQueryAbort(a1);
      if ( !Abort )
        Abort = WfpReportSysErrorAsNtStatus(v10, (int)"WfpAleUpdateEndpointSaIds", -1073741790);
      goto LABEL_17;
    }
    *(_QWORD *)(a1 + 216) = a2;
  }
  v11 = *(_QWORD *)(a1 + 224);
  if ( v11 != a3 )
  {
    if ( v11 && _bittest((const signed __int32 *)(a1 + 200), 9u) && (*(_DWORD *)(a1 + 280) & 4) != 0 )
      goto LABEL_8;
    *(_QWORD *)(a1 + 224) = a3;
  }
  *(_OWORD *)(a1 + 232) = *a4;
LABEL_17:
  AleReleaseEndpointLock(a1, &LockHandle);
  if ( Abort )
    WfpReportError(Abort, (int)"WfpAleUpdateEndpointSaIds");
  return Abort;
}
