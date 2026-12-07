/*
 * XREFs of WPP_SF_s
 * Callers:
 *     IpAttachNlClient
 *     IpAttachNsiClient
 *     IpDetachFlProvider
 *     IpDetachNlClient
 *     IpDetachNsiClient
 *     IppCleanupModules
 *     IppDetachFlProviderComplete
 *     IppDetachNlClientCompleteWorkerRoutine
 *     IppStartModules
 *     IppStopModules
 *     IppWaitFlc
 *     IppWaitModules
 *     IppWaitNlp
 *     IppWaitNsip
 *     IPSecCanOffloadV1
 *     IPSecCanOffloadV2
 *     Ipv4AttachFlProvider
 *     Ipv6AttachFlProvider
 *     NlCleanup
 *     NlStartup
 *     WfpTraceEnterFunction
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall WPP_SF_s(__int64 a1, unsigned __int16 a2, __int64 a3, const char *a4)
{
  __int64 v4; // r10
  __int64 v5; // r10

  if ( a4 )
  {
    v4 = -1LL;
    do
    {
      ++v4;
    }
    while ( a4[v4] );
    v5 = v4 + 1;
  }
  else
  {
    v5 = 5LL;
  }
  if ( !a4 )
  {
    a4 = "NULL";
  }
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, const char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           a4,
           v5,
           0LL);
}
