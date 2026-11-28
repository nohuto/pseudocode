/*
 * XREFs of ?RespondToBrightnessChangeNotification@CHardwareButtonFlyout@@QEAAXXZ @ 0x180118B9C
 * Callers:
 *     ?OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z @ 0x180118780 (-OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z.c)
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x180118D46 (-ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18003C030 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ?RaiseUIAutomationNotificationEvent@CHardwareButtonFlyout@@AEAAJPEAVElement@DirectUI@@PEAG1@Z @ 0x18011884E (-RaiseUIAutomationNotificationEvent@CHardwareButtonFlyout@@AEAAJPEAVElement@DirectUI@@PEAG1@Z.c)
 */

void __fastcall CHardwareButtonFlyout::RespondToBrightnessChangeNotification(CHardwareButtonFlyout *this)
{
  DirectUI::Element *v2; // rbx
  unsigned int v3; // esi
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rbp
  CHardwareButtonFlyout *v6; // rcx
  unsigned __int16 v7[128]; // [rsp+20h] [rbp-218h] BYREF
  WCHAR Buffer[128]; // [rsp+120h] [rbp-118h] BYREF

  v2 = (DirectUI::Element *)*((_QWORD *)this + 10);
  v3 = *(unsigned __int8 *)(*((_QWORD *)this + 52) + 1LL);
  v4 = StrToID(L"BrightnessSliderContainer");
  Descendent = DirectUI::Element::FindDescendent(v2, v4);
  if ( (_BYTE)v3 != *((_BYTE *)this + 244) )
  {
    StringCchPrintfW(v7, 128LL, L"%d", v3);
    DirectUI::TouchSlider::SetThumbValue(*((DirectUI::TouchSlider **)this + 36), v3, 1);
    DirectUI::Element::SetAccValue(*((DirectUI::Element **)this + 36), v7);
    LoadStringW((HINSTANCE)&_ImageBase, 0x2264u, Buffer, 128);
    StringCchPrintfW(v7, 128LL, (const unsigned __int16 *)Buffer, v3);
    DirectUI::Element::SetAccValue(Descendent, v7);
    CHardwareButtonFlyout::RaiseUIAutomationNotificationEvent(v6, Descendent, (OLECHAR *)v7, *((OLECHAR **)this + 8));
    *((_BYTE *)this + 244) = v3;
  }
}
