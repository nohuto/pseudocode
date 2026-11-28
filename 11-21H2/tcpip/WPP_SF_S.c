/*
 * XREFs of WPP_SF_S @ 0x1C015B6B8
 * Callers:
 *     WfpAlepAuthorizeOrClassifyRaw @ 0x1C00929FC (WfpAlepAuthorizeOrClassifyRaw.c)
 *     IpIpsProviderReleasePackets @ 0x1C00D09D0 (IpIpsProviderReleasePackets.c)
 *     IpAttachIpsClient @ 0x1C01854E0 (IpAttachIpsClient.c)
 *     IpDetachIpsClient @ 0x1C01859E0 (IpDetachIpsClient.c)
 *     IpIpsProviderClonePacket @ 0x1C0185D00 (IpIpsProviderClonePacket.c)
 *     IpIpsProviderDropPackets @ 0x1C0186340 (IpIpsProviderDropPackets.c)
 *     IpIpsProviderForwardPackets @ 0x1C0186710 (IpIpsProviderForwardPackets.c)
 *     IpIpsProviderInjectPackets @ 0x1C0186880 (IpIpsProviderInjectPackets.c)
 *     IpIpsProviderL2ForwardPackets @ 0x1C0186960 (IpIpsProviderL2ForwardPackets.c)
 *     IpIpsProviderPendPackets @ 0x1C0186A70 (IpIpsProviderPendPackets.c)
 *     IpIpsProviderReferenceNextHop @ 0x1C01870D0 (IpIpsProviderReferenceNextHop.c)
 *     IpIpsProviderReturnPackets @ 0x1C0187210 (IpIpsProviderReturnPackets.c)
 *     IpIpsProviderSendIcmpError @ 0x1C01872A0 (IpIpsProviderSendIcmpError.c)
 *     IppDetachIpsClientCompleteWorkerRoutine @ 0x1C0187C90 (IppDetachIpsClientCompleteWorkerRoutine.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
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
