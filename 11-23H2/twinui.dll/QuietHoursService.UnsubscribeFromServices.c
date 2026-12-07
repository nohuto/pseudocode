/*
 * XREFs of ?UnsubscribeFromServices@QuietHoursService@@UEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Unregister@SmartCookie@@QEAAJXZ
 *     ?UnsubscribeFromAllMonitorEvents@QuietHoursService@@AEAAJXZ
 */

__int64 __fastcall QuietHoursService::UnsubscribeFromServices(QuietHoursService *this, struct IServiceProvider *a2)
{
  int v3; // eax
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = SmartCookie::Unregister((QuietHoursService *)((char *)this + 120));
  if ( v3 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      53LL,
      (__int64)"shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
      (const char *)(unsigned int)v3);
  }
  v4 = QuietHoursService::UnsubscribeFromAllMonitorEvents((QuietHoursService *)((char *)this - 24));
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      54LL,
      (__int64)"shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
      (const char *)(unsigned int)v4);
  }
  return 0LL;
}
