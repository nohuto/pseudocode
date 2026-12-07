/*
 * XREFs of WPP_SF_S
 * Callers:
 *     IpAttachIpsClient
 *     IpDetachIpsClient
 *     IpIpsProviderClonePacket
 *     IpIpsProviderDropPackets
 *     IpIpsProviderForwardPackets
 *     IpIpsProviderInjectPackets
 *     IpIpsProviderL2ForwardPackets
 *     IpIpsProviderPendPackets
 *     IpIpsProviderReferenceNextHop
 *     IpIpsProviderReleasePackets
 *     IpIpsProviderReturnPackets
 *     IpIpsProviderSendIcmpError
 *     IppDetachIpsClientCompleteWorkerRoutine
 *     WfpAlepAuthorizeOrClassifyRaw
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall WPP_SF_S(__int64 a1, unsigned __int16 a2, __int64 a3, const wchar_t *a4)
{
  __int64 v5; // rax
  __int64 v6; // rcx

  if ( a4 )
  {
    v5 = -1LL;
    do
    {
      ++v5;
    }
    while ( a4[v5] );
    v6 = 2 * v5 + 2;
  }
  else
  {
    v6 = 10LL;
  }
  if ( !a4 )
  {
    a4 = L"NULL";
  }
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, const wchar_t *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           a4,
           v6,
           0LL);
}
