/*
 * XREFs of IdpCheckAndFireStartEvent @ 0x1C019EC20
 * Callers:
 *     IdpCalloutNotifyV4 @ 0x1C0269A10 (IdpCalloutNotifyV4.c)
 *     IdpCalloutNotifyV6 @ 0x1C0269B00 (IdpCalloutNotifyV6.c)
 * Callees:
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAcquireSpinLock @ 0x1C00C2A50 (WfpAcquireSpinLock.c)
 *     IdpFireOperationalEvent @ 0x1C0268494 (IdpFireOperationalEvent.c)
 */

__int64 __fastcall IdpCheckAndFireStartEvent(int a1)
{
  __int64 v2; // rbx
  int v3; // esi
  BOOL v4; // edi
  _DWORD **v5; // rax
  __int64 v6; // rcx
  _DWORD *v7; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v2 = 0LL;
  v3 = 0;
  v4 = 0;
  WfpAcquireSpinLock(&gIdpCalloutGlobalLock, &LockHandle);
  if ( !gIdpNumV6Filters && !gIdpNumV4Filters )
  {
    v3 = 1;
    v4 = gIdpOnDemandPagableCodeHandle == 0;
  }
  if ( a1 == 1 )
    ++gIdpNumV6Filters;
  else
    ++gIdpNumV4Filters;
  if ( gWfpPerProContext )
  {
    v5 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    if ( **v5 == 4 )
      **v5 = 0;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( !v4 || (gIdpOnDemandPagableCodeHandle = (__int64)MmLockPagableDataSection(IdpProcessInboundPacket)) != 0 )
  {
    if ( v3 )
      IdpFireOperationalEvent(&WFP_IPSEC_DOSP_ENABLE_EVENT);
  }
  else
  {
    v2 = WfpReportSysErrorAsNtStatus(v6, (int)"MmLockPagableCodeSection", -1073741801);
    if ( v2 )
    {
      WfpAcquireSpinLock(&gIdpCalloutGlobalLock, &LockHandle);
      if ( a1 == 1 )
        --gIdpNumV6Filters;
      else
        --gIdpNumV4Filters;
      if ( gWfpPerProContext )
      {
        v7 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( *v7 == 4 )
          *v7 = 0;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      WfpReportError(v2, (int)"IdpCheckAndFireStartEvent");
    }
  }
  return v2;
}
