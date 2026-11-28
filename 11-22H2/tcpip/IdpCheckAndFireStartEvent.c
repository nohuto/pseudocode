/*
 * XREFs of IdpCheckAndFireStartEvent @ 0x1C01AD06C
 * Callers:
 *     IdpCalloutNotifyV4 @ 0x1C0273A30 (IdpCalloutNotifyV4.c)
 *     IdpCalloutNotifyV6 @ 0x1C0273B20 (IdpCalloutNotifyV6.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00C08EC (WfpReportError.c)
 *     WfpAcquireSpinLock @ 0x1C00CB7DC (WfpAcquireSpinLock.c)
 *     IdpFireOperationalEvent @ 0x1C0272494 (IdpFireOperationalEvent.c)
 */

__int64 __fastcall IdpCheckAndFireStartEvent(int a1)
{
  __int64 v2; // rbx
  int v3; // esi
  BOOL v4; // edi
  _DWORD **v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rdi
  _DWORD *v8; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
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
    v7 = WfpReportSysErrorAsNtStatus(v6, (int)"MmLockPagableCodeSection", -1073741801);
    if ( v7 )
    {
      WfpAcquireSpinLock(&gIdpCalloutGlobalLock, &LockHandle);
      if ( a1 == 1 )
        --gIdpNumV6Filters;
      else
        --gIdpNumV4Filters;
      if ( gWfpPerProContext )
      {
        v8 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( *v8 == 4 )
          *v8 = 0;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v2 = v7;
      WfpReportError(v7, (int)"IdpCheckAndFireStartEvent");
    }
    else
    {
      return 0LL;
    }
  }
  return v2;
}
