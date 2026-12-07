/*
 * XREFs of IPSecStartLifeTimeTimerSa
 * Callers:
 *     IPSecAddOutboundSa
 *     IPSecUpdateLarvalInboundSa
 * Callees:
 *     IPSecStartTimerSa
 *     IPSecStopTimerSa
 *     WfpReportAppErrorAsNtStatus
 *     WfpReportErrorIPSec
 *     WPP_SF_qD
 */

__int64 __fastcall IPSecStartLifeTimeTimerSa(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx
  __int64 v5; // rcx
  __int64 started; // rax
  unsigned int v8; // [rsp+20h] [rbp-18h]
  KSPIN_LOCK *v9; // [rsp+40h] [rbp+8h] BYREF

  v9 = (KSPIN_LOCK *)a1;
  v2 = 0LL;
  if ( (*(_DWORD *)(a1 + 504) & 2) == 0 || IPSecStopTimerSa(0x1000000, 8u, &v9, a1 + 520) )
  {
    if ( !*(_QWORD *)(a1 + 152) )
    {
      goto LABEL_11;
    }
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 4u
      && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
    {
      v8 = a2;
      WPP_SF_qD(WPP_GLOBAL_Control->Logger, 0x12u, (__int64)&WPP_0fdae07fc5a33a6b3919493c6b65de19_Traceguids, a1, v8);
    }
    started = IPSecStartTimerSa(
                0x800000,
                7u,
                (__int64)IPSecSaHardLifetimeTimerFired,
                a2,
                (KSPIN_LOCK *)a1,
                (PKTIMER)(a1 + 520));
  }
  else
  {
    started = WfpReportAppErrorAsNtStatus(v5, "IPSecStartLifeTimeTimerSa", -1073741823);
  }
  v2 = started;
LABEL_11:
  if ( v2 )
  {
    WfpReportErrorIPSec(v2, "IPSecStartLifeTimeTimerSa", 3655LL);
  }
  return v2;
}
