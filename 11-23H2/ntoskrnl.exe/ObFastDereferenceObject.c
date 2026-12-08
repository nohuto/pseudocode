/*
 * XREFs of ObFastDereferenceObject
 * Callers:
 *     AlpcpCheckConnectionSecurity
 *     AlpcpPortQueryConnectedSidInfo
 *     DbgkCreateThread
 *     EtwpApplyPackageIdFilter
 *     EtwpBuildProcessEvent
 *     EtwpGetPsmKeyExtendedHeaderItem
 *     EtwpPsProvProcessEnumCallback
 *     EtwpPsProvTraceProcess
 *     EtwQueryProcessTelemetryInfo
 *     EtwTraceAppStateChange
 *     ExpGetProcessInformation
 *     ExpWnfQueryCurrentUserSID
 *     MiIsUserQueryVmCallerTrusted
 *     MmInitSystemDll
 *     NtImpersonateAnonymousToken
 *     NtOpenThreadTokenEx
 *     PfSnCheckModernApp
 *     PopEtGetProcessSidAndPackageIdentity
 *     PsImpersonateClient
 *     PspAllocateAndQueryNotificationChannel
 *     PspExitThread
 *     PspGetNoChildProcessRestrictedPolicy
 *     PspGetRedirectionTrustPolicy
 *     PspGetSystemDllSecureHandle
 *     PspInitializeProcessSecurity
 *     PspMapSystemDll
 *     PspSetNoChildProcessRestrictedPolicy
 *     PspSetQuotaLimits
 *     PspSetRedirectionTrustPolicy
 *     PsQueryProcessAttributes
 *     RtlpQueryLowBoxId
 *     SeIsTokenAssignableToProcess
 *     SepCopyAnonymousTokenAndSetSilo
 *     SepDesktopAppxSubProcessToken
 *     SepIsChildTokenByPointer
 *     SepIsSiblingTokenByPointer
 *     SepVerifyDesktopAppPolicyOverrideCaller
 *     SeSetLearningModeObjectInformation
 *     SeSubProcessToken
 * Callees:
 *     ObfDereferenceObjectWithTag
 *     ObpPushStackInfo
 */

signed __int64 __fastcall ObFastDereferenceObject(signed __int64 *a1, unsigned __int64 a2, ULONG a3)
{
  signed __int64 result; // rax
  signed __int64 v4; // rtt

  _m_prefetchw(a1);
  result = *a1;
  if ( (a2 ^ *a1) >= 0xF )
  {
    return ObfDereferenceObjectWithTag((PVOID)a2, a3);
  }
  while ( 1 )
  {
    v4 = result;
    result = _InterlockedCompareExchange64(a1, result + 1, result);
    if ( v4 == result )
    {
      break;
    }
    if ( (a2 ^ result) >= 0xF )
    {
      return ObfDereferenceObjectWithTag((PVOID)a2, a3);
    }
  }
  if ( ObpTraceFlags )
  {
    ObpPushStackInfo((_SINGLE_LIST_ENTRY *)(a2 - 48), 0, 1, a3);
  }
  return result;
}
