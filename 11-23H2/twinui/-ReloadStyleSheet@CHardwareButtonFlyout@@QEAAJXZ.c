/*
 * XREFs of ?ReloadStyleSheet@CHardwareButtonFlyout@@QEAAJXZ @ 0x1803EE768
 * Callers:
 *     ?OnThemeChanged@CDUIHost@@UEAAXPEAUThemeChangedEvent@DirectUI@@@Z @ 0x1803EE4F0 (-OnThemeChanged@CDUIHost@@UEAAXPEAUThemeChangedEvent@DirectUI@@@Z.c)
 *     ?ThemeChange@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z @ 0x1803EEA08 (-ThemeChange@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CHardwareButtonFlyout::ReloadStyleSheet(CHardwareButtonFlyout *this)
{
  DirectUI::TouchHWNDElement *v1; // rbx
  HMONITOR v3; // rax
  int updated; // ebx
  DirectUI::DUIXmlParser *v6; // [rsp+20h] [rbp-28h] BYREF
  RECT rc; // [rsp+28h] [rbp-20h] BYREF

  v1 = (DirectUI::TouchHWNDElement *)*((_QWORD *)this + 10);
  rc = 0LL;
  v3 = MonitorFromRect(&rc, 1u);
  DirectUI::TouchHWNDElement::UsePerMonitorScaling(v1, v3);
  updated = (*(__int64 (__fastcall **)(_QWORD, DirectUI::DUIXmlParser **))(**((_QWORD **)this + 10) + 440LL))(
              *((_QWORD *)this + 10),
              &v6);
  if ( updated >= 0 )
  {
    updated = DirectUI::DUIXmlParser::UpdateSheets(v6, *((struct DirectUI::Element **)this + 10));
    DirectUI::DUIXmlParser::Destroy(v6);
  }
  return (unsigned int)updated;
}
