/*
 * XREFs of WPP_SF_s @ 0x1C017D5A4
 * Callers:
 *     IpAttachNlClient @ 0x1C00CBCD0 (IpAttachNlClient.c)
 *     Ipv4AttachFlProvider @ 0x1C00CC1A0 (Ipv4AttachFlProvider.c)
 *     Ipv6AttachFlProvider @ 0x1C00CC2F0 (Ipv6AttachFlProvider.c)
 *     IpAttachNsiClient @ 0x1C00D0400 (IpAttachNsiClient.c)
 *     WfpTraceEnterFunction @ 0x1C00DF4FE (WfpTraceEnterFunction.c)
 *     IpDetachFlProvider @ 0x1C017D790 (IpDetachFlProvider.c)
 *     IpDetachNsiClient @ 0x1C017D820 (IpDetachNsiClient.c)
 *     IppDetachFlProviderComplete @ 0x1C017DAC8 (IppDetachFlProviderComplete.c)
 *     IppWaitFlc @ 0x1C017DD70 (IppWaitFlc.c)
 *     IppWaitModules @ 0x1C017DDE8 (IppWaitModules.c)
 *     IppWaitNsip @ 0x1C017DEA0 (IppWaitNsip.c)
 *     IpDetachNlClient @ 0x1C0199270 (IpDetachNlClient.c)
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x1C0199360 (IppDetachNlClientCompleteWorkerRoutine.c)
 *     IppWaitNlp @ 0x1C01994D0 (IppWaitNlp.c)
 *     IppCleanupModules @ 0x1C02528E0 (IppCleanupModules.c)
 *     IppStopModules @ 0x1C0252988 (IppStopModules.c)
 *     NlCleanup @ 0x1C0252AEC (NlCleanup.c)
 *     IPSecCanOffloadV1 @ 0x1C0271108 (IPSecCanOffloadV1.c)
 *     IPSecCanOffloadV2 @ 0x1C0271874 (IPSecCanOffloadV2.c)
 *     IppStartModules @ 0x1C027D950 (IppStartModules.c)
 *     NlStartup @ 0x1C027D9EC (NlStartup.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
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
