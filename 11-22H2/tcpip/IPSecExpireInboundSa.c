/*
 * XREFs of IPSecExpireInboundSa @ 0x1C025C6B4
 * Callers:
 *     IPSecExpireInboundDeleteOutboundSaHndlr @ 0x1C01ABEB4 (IPSecExpireInboundDeleteOutboundSaHndlr.c)
 *     IPSecDriverInitiateExpireInboundSa @ 0x1C025C60C (IPSecDriverInitiateExpireInboundSa.c)
 * Callees:
 *     WfpReportAppErrorAsNtStatus @ 0x1C00DE790 (WfpReportAppErrorAsNtStatus.c)
 *     WPP_SF_ @ 0x1C013CE5C (WPP_SF_.c)
 *     WfpReportErrorIPSec @ 0x1C017C444 (WfpReportErrorIPSec.c)
 *     IPSecDeleteInboundSa @ 0x1C025C064 (IPSecDeleteInboundSa.c)
 *     IPSecDeleteOutboundSa @ 0x1C025C1AC (IPSecDeleteOutboundSa.c)
 *     IPSecStartExpiryTimerInboundSa @ 0x1C025D32C (IPSecStartExpiryTimerInboundSa.c)
 *     IPSecStopTimerSa @ 0x1C025D608 (IPSecStopTimerSa.c)
 *     IPSecOffloadExpireSaIndication @ 0x1C0263E6C (IPSecOffloadExpireSaIndication.c)
 *     IPSecTraceSaV4 @ 0x1C026B6B0 (IPSecTraceSaV4.c)
 *     IPSecTraceSaV6 @ 0x1C026B978 (IPSecTraceSaV6.c)
 */

__int64 __fastcall IPSecExpireInboundSa(__int64 a1)
{
  __int64 started; // rbx
  char v2; // di
  __int64 v3; // rcx
  __int64 v4; // rsi
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  v6 = a1;
  started = 0LL;
  v2 = 0;
  if ( (unsigned int)(*(_DWORD *)(a1 + 116) - 2) <= 1 )
  {
    *(_DWORD *)(a1 + 116) = 4;
    v4 = *(_QWORD *)(v6 + 8);
    v7 = v4;
    if ( !*(_QWORD *)(v6 + 152) || (unsigned __int8)IPSecStopTimerSa(0x800000LL, 7LL, &v6, v6 + 520) )
    {
      IPSecOffloadExpireSaIndication();
      started = IPSecStartExpiryTimerInboundSa(v6, 60LL);
      if ( started )
      {
        v2 = 1;
        started = 0LL;
      }
    }
    *(_QWORD *)(v6 + 8) = 0LL;
    if ( v4 )
      IPSecDeleteOutboundSa(&v7);
    if ( v2 )
      IPSecDeleteInboundSa(&v6);
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_0fdae07fc5a33a6b3919493c6b65de19_Traceguids);
      a1 = v6;
    }
    if ( *(_DWORD *)(a1 + 120) == 4 )
      IPSecTraceSaV4(a1);
    else
      IPSecTraceSaV6(a1);
    started = WfpReportAppErrorAsNtStatus(v3, (int)"IPSecExpireInboundSa", -1073741823);
  }
  if ( started )
    WfpReportErrorIPSec(started, "IPSecExpireInboundSa", 1506LL);
  return started;
}
