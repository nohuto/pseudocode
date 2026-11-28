/*
 * XREFs of IPSecExpireInboundDeleteOutboundSaHndlr @ 0x1C01ACD64
 * Callers:
 *     IPSecDispatchDevCtl @ 0x1C0252CB0 (IPSecDispatchDevCtl.c)
 * Callees:
 *     WfpTraceEnterFunction @ 0x1C00DF4FE (WfpTraceEnterFunction.c)
 *     WPP_SF_ @ 0x1C013D97C (WPP_SF_.c)
 *     WfpReportErrorIPSec @ 0x1C017D104 (WfpReportErrorIPSec.c)
 *     IPSecExpireInboundSa @ 0x1C025D6B4 (IPSecExpireInboundSa.c)
 *     IPSecAcquireWriteLockHashTable @ 0x1C0266CFC (IPSecAcquireWriteLockHashTable.c)
 *     IPSecReleaseWriteLockHashTable @ 0x1C0266EB8 (IPSecReleaseWriteLockHashTable.c)
 *     IPSecLookupInboundSaBySPI @ 0x1C02676F0 (IPSecLookupInboundSaBySPI.c)
 *     IPSecCheckMethodBufferedInputParam @ 0x1C0272258 (IPSecCheckMethodBufferedInputParam.c)
 */

__int64 __fastcall IPSecExpireInboundDeleteOutboundSaHndlr(unsigned int a1, __int64 a2)
{
  __int64 v4; // rbx
  __int16 v6; // [rsp+40h] [rbp+18h] BYREF
  char v7; // [rsp+42h] [rbp+1Ah]
  __int64 v8; // [rsp+48h] [rbp+20h] BYREF

  v8 = 0LL;
  v6 = 0;
  v7 = 0;
  WfpTraceEnterFunction((__int64)"IPSecExpireInboundDeleteOutboundSaHndlr");
  v4 = IPSecCheckMethodBufferedInputParam(a1, 28LL);
  if ( !v4 )
  {
    IPSecAcquireWriteLockHashTable(&v6);
    v4 = IPSecLookupInboundSaBySPI(*(unsigned int *)(a2 + 24), &v8);
    if ( v4 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x13u, (__int64)&WPP_23feb51949b43a8c184519cf7f55406d_Traceguids);
      }
    }
    else
    {
      v4 = IPSecExpireInboundSa(v8);
    }
    IPSecReleaseWriteLockHashTable(&v6);
  }
  if ( v4 )
    WfpReportErrorIPSec(v4, "IPSecExpireInboundDeleteOutboundSaHndlr", 367LL);
  return v4;
}
