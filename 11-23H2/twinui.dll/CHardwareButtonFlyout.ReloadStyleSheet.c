/*
 * XREFs of ?ReloadStyleSheet@CHardwareButtonFlyout@@QEAAJXZ
 * Callers:
 *     ?OnThemeChanged@CDUIHost@@UEAAXPEAUThemeChangedEvent@DirectUI@@@Z
 *     ?ThemeChange@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CHardwareButtonFlyout::ReloadStyleSheet(CHardwareButtonFlyout *this)
{
  __int64 v1; // rbx
  HMONITOR v3; // rax
  int updated; // ebx
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  RECT rc; // [rsp+28h] [rbp-20h] BYREF

  v1 = *((_QWORD *)this + 10);
  rc = 0LL;
  v3 = MonitorFromRect(&rc, 1u);
  DirectUI::TouchHWNDElement::UsePerMonitorScaling(v1, (__int64)v3);
  updated = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 10) + 440LL))(
              *((_QWORD *)this + 10),
              &v6);
  if ( updated >= 0 )
  {
    updated = DirectUI::DUIXmlParser::UpdateSheets(v6, *((_QWORD *)this + 10));
    DirectUI::DUIXmlParser::Destroy(v6);
  }
  return (unsigned int)updated;
}
