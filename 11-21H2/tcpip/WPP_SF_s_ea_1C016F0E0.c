/*
 * XREFs of WPP_SF_s @ 0x1C016F0E0
 * Callers:
 *     IpAttachNlClient @ 0x1C00BF810 (IpAttachNlClient.c)
 *     Ipv4AttachFlProvider @ 0x1C00BFA40 (Ipv4AttachFlProvider.c)
 *     Ipv6AttachFlProvider @ 0x1C00BFB90 (Ipv6AttachFlProvider.c)
 *     IpAttachNsiClient @ 0x1C00C3EF0 (IpAttachNsiClient.c)
 *     WfpTraceEnterFunction @ 0x1C016F144 (WfpTraceEnterFunction.c)
 *     IpDetachFlProvider @ 0x1C016F320 (IpDetachFlProvider.c)
 *     IpDetachNsiClient @ 0x1C016F3B0 (IpDetachNsiClient.c)
 *     IppDetachFlProviderComplete @ 0x1C016F658 (IppDetachFlProviderComplete.c)
 *     IppWaitFlc @ 0x1C016F900 (IppWaitFlc.c)
 *     IppWaitModules @ 0x1C016F978 (IppWaitModules.c)
 *     IppWaitNsip @ 0x1C016FA30 (IppWaitNsip.c)
 *     IpDetachNlClient @ 0x1C018B1A0 (IpDetachNlClient.c)
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x1C018B290 (IppDetachNlClientCompleteWorkerRoutine.c)
 *     IppWaitNlp @ 0x1C018B400 (IppWaitNlp.c)
 *     IppCleanupModules @ 0x1C0247780 (IppCleanupModules.c)
 *     IppStopModules @ 0x1C0247828 (IppStopModules.c)
 *     NlCleanup @ 0x1C024798C (NlCleanup.c)
 *     IPSecCanOffloadV1 @ 0x1C0265ECC (IPSecCanOffloadV1.c)
 *     IPSecCanOffloadV2 @ 0x1C0266610 (IPSecCanOffloadV2.c)
 *     IppStartModules @ 0x1C02716CC (IppStartModules.c)
 *     NlStartup @ 0x1C0271C88 (NlStartup.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_s(__int64 a1, unsigned __int16 a2, __int64 a3, const char *a4)
{
  __int64 v4; // r10
  __int64 v5; // r10

  if ( a4 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( a4[v4] );
    v5 = v4 + 1;
  }
  else
  {
    v5 = 5LL;
  }
  if ( !a4 )
    a4 = "NULL";
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, const char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           a4,
           v5,
           0LL);
}
