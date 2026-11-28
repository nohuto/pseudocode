/*
 * XREFs of ?ReloadStyleSheet@CHardwareButtonFlyout@@QEAAJXZ @ 0x1803EB0A8
 * Callers:
 *     ?OnThemeChanged@CDUIHost@@UEAAXPEAUThemeChangedEvent@DirectUI@@@Z @ 0x1803EADF0 (-OnThemeChanged@CDUIHost@@UEAAXPEAUThemeChangedEvent@DirectUI@@@Z.c)
 *     ?ThemeChange@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z @ 0x1803EB49C (-ThemeChange@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CHardwareButtonFlyout::ReloadStyleSheet(CHardwareButtonFlyout *this)
{
  DirectUI::TouchHWNDElement *v1; // rbx
  HMONITOR v3; // rax
  int updated; // ebx
  DirectUI::DUIXmlParser *v6; // [rsp+20h] [rbp-28h] BYREF
  RECT rc; // [rsp+28h] [rbp-20h] BYREF

  v1 = (DirectUI::TouchHWNDElement *)*((_QWORD *)this + 11);
  rc = 0LL;
  v3 = MonitorFromRect(&rc, 1u);
  DirectUI::TouchHWNDElement::UsePerMonitorScaling(v1, v3);
  updated = (*(__int64 (__fastcall **)(_QWORD, DirectUI::DUIXmlParser **))(**((_QWORD **)this + 11) + 440LL))(
              *((_QWORD *)this + 11),
              &v6);
  if ( updated >= 0 )
  {
    updated = DirectUI::DUIXmlParser::UpdateSheets(v6, *((struct DirectUI::Element **)this + 11));
    DirectUI::DUIXmlParser::Destroy(v6);
  }
  return (unsigned int)updated;
}
