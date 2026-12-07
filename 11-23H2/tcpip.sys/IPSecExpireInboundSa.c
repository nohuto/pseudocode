/*
 * XREFs of IPSecExpireInboundSa
 * Callers:
 *     IPSecDriverInitiateExpireInboundSa
 *     IPSecExpireInboundDeleteOutboundSaHndlr
 * Callees:
 *     IPSecDeleteInboundSa
 *     IPSecDeleteOutboundSa
 *     IPSecOffloadExpireSaIndication
 *     IPSecStartExpiryTimerInboundSa
 *     IPSecStopTimerSa
 *     IPSecTraceSaV4
 *     IPSecTraceSaV6
 *     WfpReportAppErrorAsNtStatus
 *     WfpReportErrorIPSec
 *     WPP_SF_
 */

__int64 __fastcall IPSecExpireInboundSa(KSPIN_LOCK *a1, unsigned __int32 a2)
{
  __int64 started; // rbx
  char v3; // di
  __int64 v4; // rcx
  KSPIN_LOCK *v5; // rcx
  KSPIN_LOCK *v6; // rsi
  KSPIN_LOCK *v8; // [rsp+40h] [rbp+8h] BYREF
  KSPIN_LOCK *v9; // [rsp+48h] [rbp+10h] BYREF

  v8 = a1;
  started = 0LL;
  v3 = 0;
  if ( (unsigned int)(*((_DWORD *)a1 + 29) - 2) > 1 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 4u
      && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_0fdae07fc5a33a6b3919493c6b65de19_Traceguids);
      a1 = v8;
    }
    if ( *((_DWORD *)a1 + 30) == 4 )
    {
      IPSecTraceSaV4((__int64)a1, a2);
    }
    else
    {
      IPSecTraceSaV6((__int64)a1);
    }
    started = WfpReportAppErrorAsNtStatus(v4, "IPSecExpireInboundSa", -1073741823);
    goto LABEL_19;
  }
  *((_DWORD *)a1 + 29) = 4;
  v5 = v8;
  v6 = (KSPIN_LOCK *)v8[1];
  v9 = v6;
  if ( !v8[19] )
  {
    goto LABEL_13;
  }
  if ( IPSecStopTimerSa(0x800000, 7u, &v8, (__int64)(v8 + 65)) )
  {
    v5 = v8;
LABEL_13:
    IPSecOffloadExpireSaIndication((__int64)v5, a2);
    started = IPSecStartExpiryTimerInboundSa((__int64)v8, 0x3Cu);
    if ( started )
    {
      v3 = 1;
      started = 0LL;
    }
  }
  v8[1] = 0LL;
  if ( v6 )
  {
    IPSecDeleteOutboundSa(&v9, a2);
  }
  if ( v3 )
  {
    IPSecDeleteInboundSa((__int64 *)&v8, a2);
  }
LABEL_19:
  if ( started )
  {
    WfpReportErrorIPSec(started, "IPSecExpireInboundSa", 1506LL);
  }
  return started;
}
