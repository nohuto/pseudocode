/*
 * XREFs of PsGetCurrentServerSilo
 * Callers:
 *     EtwpStartLogger
 *     EtwpTraceFileName
 *     ExInitLicenseData
 *     ExLocalTimeToSystemTime
 *     ExLogTimeZoneInformation
 *     ExpGetProcessInformation
 *     ExpQuerySystemInformation
 *     ExpRefreshTimeZoneInformation
 *     ExProcessCounterSetCallback
 *     ExpSystemErrorHandler2
 *     ExpWnfGenerateStateName
 *     ExSystemTimeToLocalTime
 *     IopCheckSessionDeviceAccess
 *     IopParseDevice
 *     IoRegisterPlugPlayNotification
 *     MiGetNextSession
 *     MiSessionCreate
 *     MmGetSessionById
 *     MmIsSessionInCurrentServerSilo
 *     NtGetNextProcess
 *     NtImpersonateAnonymousToken
 *     NtManageHotPatch
 *     PerfInfoLogSysCallEntry
 *     PerfInfoLogSysCallExit
 *     PnpNotifyDeviceClassChange
 *     PnpNotifyTargetDeviceChange
 *     PnpNotifyTargetDeviceChangeNotifyEntry
 *     PopTransitionCheckpoint
 *     PopTransitionSystemPowerStateEx
 *     PsCaptureUserProcessParameters
 *     PsIsCurrentThreadInServerSilo
 *     PsLookupProcessByProcessId
 *     PsLookupThreadByThreadId
 *     RtlGetActiveConsoleId
 *     RtlGetCurrentServiceSessionId
 *     RtlGetNtProductType
 *     RtlGetSystemGlobalData
 *     RtlpInitCodePageTables
 *     RtlpUpcaseUnicodeStringPrivate
 *     RtlSetSystemGlobalData
 *     SeCreateClientSecurityEx
 *     SepAdtLogAuditRecord
 *     SepBlockAccessForLogonSession
 *     SepCreateClientSecurityEx
 *     SepCreateLogonSessionTrack
 *     SepDeleteLogonSessionTrack
 *     SepIsMinTCB
 *     SepIsNgenImage
 *     SepMakeLogonSessionsSiblings
 *     SepReferenceLogonSession
 *     SLUpdateLicenseDataInternal
 *     UpcaseUnicodeToMultiByteNHelper
 *     UpcaseUnicodeToUTF8NHelper
 * Callees:
 *     PsIsServerSilo
 */

PESILO PsGetCurrentServerSilo(void)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 Blink; // rcx
  __int64 v2; // rcx
  bool i; // al

  if ( KeGetPcr()->Prcb.NestingLevel )
  {
    return 0LL;
  }
  CurrentThread = KeGetCurrentThread();
  Blink = (__int64)CurrentThread[1].WaitBlock[3].WaitListEntry.Blink;
  if ( Blink == -3 )
  {
    return *(PESILO *)&CurrentThread->Process[2].Header.Lock;
  }
  if ( Blink )
  {
    for ( i = PsIsServerSilo(Blink); !i; i = PsIsServerSilo(*(_QWORD *)(v2 + 1288)) )
    {
      ;
    }
    return (PESILO)v2;
  }
  return 0LL;
}
