/*
 * XREFs of WPP_SF_S @ 0x1C016A934
 * Callers:
 *     WfpAlepAuthorizeOrClassifyRaw @ 0x1C008AA40 (WfpAlepAuthorizeOrClassifyRaw.c)
 *     IpIpsProviderReleasePackets @ 0x1C00E0E10 (IpIpsProviderReleasePackets.c)
 *     IpIpsProviderReturnPackets @ 0x1C00E0E80 (IpIpsProviderReturnPackets.c)
 *     IpAttachIpsClient @ 0x1C0193C50 (IpAttachIpsClient.c)
 *     IpDetachIpsClient @ 0x1C0194170 (IpDetachIpsClient.c)
 *     IpIpsProviderClonePacket @ 0x1C0194480 (IpIpsProviderClonePacket.c)
 *     IpIpsProviderDropPackets @ 0x1C0194AC0 (IpIpsProviderDropPackets.c)
 *     IpIpsProviderForwardPackets @ 0x1C0194EE0 (IpIpsProviderForwardPackets.c)
 *     IpIpsProviderInjectPackets @ 0x1C0195040 (IpIpsProviderInjectPackets.c)
 *     IpIpsProviderL2ForwardPackets @ 0x1C0195120 (IpIpsProviderL2ForwardPackets.c)
 *     IpIpsProviderPendPackets @ 0x1C0195230 (IpIpsProviderPendPackets.c)
 *     IpIpsProviderReferenceNextHop @ 0x1C0195890 (IpIpsProviderReferenceNextHop.c)
 *     IpIpsProviderSendIcmpError @ 0x1C01959D0 (IpIpsProviderSendIcmpError.c)
 *     IppDetachIpsClientCompleteWorkerRoutine @ 0x1C0196170 (IppDetachIpsClientCompleteWorkerRoutine.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_S(__int64 a1, unsigned __int16 a2, __int64 a3, const wchar_t *a4)
{
  __int64 v5; // rax
  __int64 v6; // rcx

  if ( a4 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( a4[v5] );
    v6 = 2 * v5 + 2;
  }
  else
  {
    v6 = 10LL;
  }
  if ( !a4 )
    a4 = L"NULL";
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, const wchar_t *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           a4,
           v6,
           0LL);
}
