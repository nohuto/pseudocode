/*
 * XREFs of ??$OutOfOrderSessionNotificationsDetected@AEA_N@WindowMessageServiceTelemetry@@SAXAEA_N@Z @ 0x1803E9640
 * Callers:
 *     ?OnMessage@CImmersiveSessionIdleDetector@@UEAAJI_K_J@Z @ 0x18001DFC0 (-OnMessage@CImmersiveSessionIdleDetector@@UEAAJI_K_J@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x18003EDAC (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180041CFC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?get@?$static_lazy@VWindowMessageServiceLogging@@@details@wil@@QEAAPEAVWindowMessageServiceLogging@@P6AXXZ@Z @ 0x18005EA74 (-get@-$static_lazy@VWindowMessageServiceLogging@@@details@wil@@QEAAPEAVWindowMessageServiceLoggi.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 */

char __fastcall WindowMessageServiceTelemetry::OutOfOrderSessionNotificationsDetected<bool &>(char *a1)
{
  __int64 *v2; // rax
  _DWORD *v3; // rcx
  __int64 v4; // rcx
  char v5; // al
  char v7; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v8[32]; // [rsp+38h] [rbp-40h] BYREF
  char *v9; // [rsp+58h] [rbp-20h]
  int v10; // [rsp+60h] [rbp-18h]
  int v11; // [rsp+64h] [rbp-14h]

  v2 = wil::details::static_lazy<WindowMessageServiceLogging>::get(
         (__int64)a1,
         (void (__cdecl *)())_lambda_7d96ac0ee66ba536cee93ca71a136a4c_::_lambda_invoker_cdecl_);
  v3 = (_DWORD *)v2[1];
  if ( *v3 > 5u )
  {
    LOBYTE(v2) = tlgKeywordOn((__int64)v3, 0x400000000000LL);
    if ( (_BYTE)v2 )
    {
      v5 = *a1;
      v11 = 0;
      v7 = v5;
      v10 = 1;
      v9 = &v7;
      LOBYTE(v2) = tlgWriteTransfer_EventWriteTransfer(
                     v4,
                     (unsigned __int8 *)dword_1804C2B39,
                     0LL,
                     0LL,
                     3u,
                     (PEVENT_DATA_DESCRIPTOR)v8);
    }
  }
  return (char)v2;
}
