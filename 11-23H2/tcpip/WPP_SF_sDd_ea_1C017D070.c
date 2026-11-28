/*
 * XREFs of WPP_SF_sDd @ 0x1C017D070
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C0021F70 (ProcessALEForTransportPacket.c)
 *     WfpAleReauthorizeConnection @ 0x1C0023610 (WfpAleReauthorizeConnection.c)
 *     WfpAleAuthorizeReceive @ 0x1C0063CB0 (WfpAleAuthorizeReceive.c)
 *     WfpReportStatus @ 0x1C00D2358 (WfpReportStatus.c)
 *     WfpReportErrorIPSec @ 0x1C017D104 (WfpReportErrorIPSec.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_sDd(__int64 a1, unsigned __int16 a2, __int64 a3, const char *a4, ...)
{
  __int64 v4; // r8
  __int64 v5; // r8
  __int64 v7; // [rsp+90h] [rbp+28h] BYREF
  va_list va; // [rsp+90h] [rbp+28h]
  va_list va1; // [rsp+98h] [rbp+30h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v7 = va_arg(va1, _QWORD);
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
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, const char *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_64376da616233f66fc8cd1c8471c9643_Traceguids,
           a2,
           a4,
           v5,
           (__int64 *)va,
           4LL,
           va1,
           4LL,
           0LL);
}
