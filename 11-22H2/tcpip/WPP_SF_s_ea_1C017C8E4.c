/*
 * XREFs of WPP_SF_s @ 0x1C017C8E4
 * Callers:
 *     IpAttachNlClient @ 0x1C00CB3A0 (IpAttachNlClient.c)
 *     Ipv4AttachFlProvider @ 0x1C00CB870 (Ipv4AttachFlProvider.c)
 *     Ipv6AttachFlProvider @ 0x1C00CB9C0 (Ipv6AttachFlProvider.c)
 *     IpAttachNsiClient @ 0x1C00CFAD0 (IpAttachNsiClient.c)
 *     WfpTraceEnterFunction @ 0x1C00DE7BE (WfpTraceEnterFunction.c)
 *     IpDetachFlProvider @ 0x1C017CAD0 (IpDetachFlProvider.c)
 *     IpDetachNsiClient @ 0x1C017CB60 (IpDetachNsiClient.c)
 *     IppDetachFlProviderComplete @ 0x1C017CE08 (IppDetachFlProviderComplete.c)
 *     IppWaitFlc @ 0x1C017D0B0 (IppWaitFlc.c)
 *     IppWaitModules @ 0x1C017D128 (IppWaitModules.c)
 *     IppWaitNsip @ 0x1C017D1E0 (IppWaitNsip.c)
 *     IpDetachNlClient @ 0x1C0198510 (IpDetachNlClient.c)
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x1C0198600 (IppDetachNlClientCompleteWorkerRoutine.c)
 *     IppWaitNlp @ 0x1C0198770 (IppWaitNlp.c)
 *     IppCleanupModules @ 0x1C02518E0 (IppCleanupModules.c)
 *     IppStopModules @ 0x1C0251988 (IppStopModules.c)
 *     NlCleanup @ 0x1C0251AEC (NlCleanup.c)
 *     IPSecCanOffloadV1 @ 0x1C02700B8 (IPSecCanOffloadV1.c)
 *     IPSecCanOffloadV2 @ 0x1C0270824 (IPSecCanOffloadV2.c)
 *     IppStartModules @ 0x1C027C950 (IppStartModules.c)
 *     NlStartup @ 0x1C027C9EC (NlStartup.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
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
