/*
 * XREFs of IPSecResponderNegotiateSa @ 0x1C01ABAD4
 * Callers:
 *     IPSecResponderCreateSPIHndlr @ 0x1C026F8CC (IPSecResponderCreateSPIHndlr.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     WfpTraceEnterFunction @ 0x1C00DF4FE (WfpTraceEnterFunction.c)
 *     WPP_SF_q @ 0x1C0141C98 (WPP_SF_q.c)
 *     WfpReportErrorIPSec @ 0x1C017D104 (WfpReportErrorIPSec.c)
 *     IPSecTraceFilterFromIndexingInfo @ 0x1C0257662 (IPSecTraceFilterFromIndexingInfo.c)
 *     IPSecNegotiateSa @ 0x1C026B0B4 (IPSecNegotiateSa.c)
 */

__int64 __fastcall IPSecResponderNegotiateSa(__int64 a1, _QWORD *a2, int a3, int a4)
{
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 v12; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v13[2]; // [rsp+38h] [rbp-40h] BYREF

  v12 = 0LL;
  WfpTraceEnterFunction((__int64)"IPSecResponderNegotiateSa");
  IPSecTraceFilterFromIndexingInfo(a1);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_b6e085dfd7e6317491505de5c3826f13_Traceguids, *a2);
  }
  v8 = *a2;
  v13[1] = 0LL;
  v13[0] = v8;
  v9 = IPSecNegotiateSa(a1, a3, a4, (unsigned int)v13, (__int64)&v12);
  v10 = v9;
  if ( v9 )
    WfpReportErrorIPSec(v9, "IPSecResponderNegotiateSa", 175LL);
  else
    *(_QWORD *)(v12 + 288) = *a2;
  return v10;
}
