/*
 * XREFs of ?RespondToBrightnessChangeNotification@CHardwareButtonFlyout@@QEAAXXZ
 * Callers:
 *     ?OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z
 * Callees:
 *     ?RaiseUIAutomationNotificationEvent@CHardwareButtonFlyout@@AEAAJPEAVElement@DirectUI@@PEAG1@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

void __fastcall CHardwareButtonFlyout::RespondToBrightnessChangeNotification(CHardwareButtonFlyout *this)
{
  __int64 v2; // rbx
  unsigned int v3; // esi
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rbp
  __int64 v6; // r8
  CHardwareButtonFlyout *v7; // rcx
  unsigned __int16 v8[128]; // [rsp+20h] [rbp-218h] BYREF
  WCHAR Buffer[128]; // [rsp+120h] [rbp-118h] BYREF

  v2 = *((_QWORD *)this + 10);
  v3 = *(unsigned __int8 *)(*((_QWORD *)this + 52) + 1LL);
  v4 = StrToID((__int64)L"BrightnessSliderContainer");
  Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent(v2, v4);
  if ( (_BYTE)v3 != *((_BYTE *)this + 244) )
  {
    StringCchPrintfW(v8, 128LL, L"%d", v3);
    LOBYTE(v6) = 1;
    DirectUI::TouchSlider::SetThumbValue(*((_QWORD *)this + 36), v3, v6);
    DirectUI::Element::SetAccValue(*((_QWORD *)this + 36), (__int64)v8);
    LoadStringW((HINSTANCE)&_ImageBase, 0x2264u, Buffer, 128);
    StringCchPrintfW(v8, 128LL, Buffer, v3);
    DirectUI::Element::SetAccValue((__int64)Descendent, (__int64)v8);
    CHardwareButtonFlyout::RaiseUIAutomationNotificationEvent(v7, Descendent, v8, *((unsigned __int16 **)this + 8));
    *((_BYTE *)this + 244) = v3;
  }
}
