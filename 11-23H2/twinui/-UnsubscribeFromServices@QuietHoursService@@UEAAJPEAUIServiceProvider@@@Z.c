/*
 * XREFs of ?UnsubscribeFromServices@QuietHoursService@@UEAAJPEAUIServiceProvider@@@Z @ 0x18004EA20
 * Callers:
 *     <none>
 * Callees:
 *     ?UnsubscribeFromAllMonitorEvents@QuietHoursService@@AEAAJXZ @ 0x18004EA88 (-UnsubscribeFromAllMonitorEvents@QuietHoursService@@AEAAJXZ.c)
 *     ?Unregister@SmartCookie@@QEAAJXZ @ 0x18004F01C (-Unregister@SmartCookie@@QEAAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059224 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall QuietHoursService::UnsubscribeFromServices(QuietHoursService *this, struct IServiceProvider *a2)
{
  int v3; // eax
  int v4; // eax
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = SmartCookie::Unregister((QuietHoursService *)((char *)this + 120));
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x35,
      (unsigned int)"shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
      (const char *)(unsigned int)v3,
      v6);
  v4 = QuietHoursService::UnsubscribeFromAllMonitorEvents((QuietHoursService *)((char *)this - 24));
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x36,
      (unsigned int)"shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
      (const char *)(unsigned int)v4,
      v6);
  return 0LL;
}
