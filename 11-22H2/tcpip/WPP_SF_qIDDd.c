/*
 * XREFs of WPP_SF_qIDDd @ 0x1C0170404
 * Callers:
 *     InetInspectReceiveTcpDatagram @ 0x1C000C030 (InetInspectReceiveTcpDatagram.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C0022A40 (TlShimOptionalReauthorizeConnection.c)
 *     IppInspectLocalDatagramsOut @ 0x1C003DE10 (IppInspectLocalDatagramsOut.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C0056DA0 (WfpTlShimInspectRecvTcpDatagram.c)
 *     AleEdgeIFsIsProfileCrossing @ 0x1C00DE3A8 (AleEdgeIFsIsProfileCrossing.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_qIDDd(__int64 a1, unsigned __int16 a2, __int64 a3, ...)
{
  int v4[6]; // [rsp+80h] [rbp-18h] BYREF
  __int64 v5; // [rsp+B8h] [rbp+20h] BYREF
  va_list va; // [rsp+B8h] [rbp+20h]
  __int64 v7; // [rsp+C0h] [rbp+28h] BYREF
  va_list va1; // [rsp+C0h] [rbp+28h]
  __int64 v9; // [rsp+C8h] [rbp+30h] BYREF
  va_list va2; // [rsp+C8h] [rbp+30h]
  va_list va3; // [rsp+D0h] [rbp+38h] BYREF

  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v5 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v7 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v9 = va_arg(va3, _QWORD);
  v4[0] = gCachePerInterfaceProfileCrossing;
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, __int64 *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, int *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_866e3ad452db3a3518464733d50629be_Traceguids,
           a2,
           (__int64 *)va,
           8LL,
           (__int64 *)va1,
           8LL,
           (__int64 *)va2,
           4LL,
           va3,
           4LL,
           v4,
           4LL,
           0LL);
}
