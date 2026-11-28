/*
 * XREFs of ?RespondToAudioChangeNotification@CHardwareButtonFlyout@@QEAAXPEAVCEndpointMonitor@@H@Z @ 0x1800EEAE4
 * Callers:
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x1800EEF10 (-ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z.c)
 *     ?OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z @ 0x1803EAC80 (-OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800466A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     memset_0 @ 0x1800AAE69 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?RaiseUIAutomationNotificationEvent@CHardwareButtonFlyout@@AEAAJPEAVElement@DirectUI@@PEAG1@Z @ 0x1800EEA6C (-RaiseUIAutomationNotificationEvent@CHardwareButtonFlyout@@AEAAJPEAVElement@DirectUI@@PEAG1@Z.c)
 *     ?SetElementCustomString@CHardwareButtonFlyout@@AEAAXPEAVElement@DirectUI@@PEBG@Z @ 0x1803EB2C0 (-SetElementCustomString@CHardwareButtonFlyout@@AEAAXPEAVElement@DirectUI@@PEBG@Z.c)
 */

void __fastcall CHardwareButtonFlyout::RespondToAudioChangeNotification(
        CHardwareButtonFlyout *this,
        struct CEndpointMonitor *a2,
        int a3)
{
  __int64 v4; // rcx
  DirectUI::Element *v7; // rbx
  unsigned int v8; // esi
  unsigned __int16 v9; // ax
  struct DirectUI::Element *Descendent; // rax
  CHardwareButtonFlyout *v11; // rcx
  struct DirectUI::Element *v12; // rdx
  DirectUI::Element *v13; // r14
  int v14; // ebx
  const unsigned __int16 *v15; // r8
  DirectUI::TouchSlider *v16; // rcx
  DirectUI::Element *v17; // rcx
  CHardwareButtonFlyout *v18; // rcx
  CHardwareButtonFlyout *v19; // rcx
  float v20; // [rsp+20h] [rbp-A9h] BYREF
  int v21; // [rsp+24h] [rbp-A5h] BYREF
  WCHAR Buffer[8]; // [rsp+28h] [rbp-A1h] BYREF
  unsigned __int16 v23[8]; // [rsp+38h] [rbp-91h] BYREF
  WCHAR v24[8]; // [rsp+48h] [rbp-81h] BYREF
  __int128 v25; // [rsp+58h] [rbp-71h]
  unsigned __int16 v26[64]; // [rsp+70h] [rbp-59h] BYREF

  *((_DWORD *)this + 99) = 1;
  v20 = 0.0;
  v4 = *((_QWORD *)a2 + 3);
  *(_OWORD *)v24 = 0LL;
  v25 = 0LL;
  *(_OWORD *)v23 = 0LL;
  *(_OWORD *)Buffer = 0LL;
  (*(void (__fastcall **)(__int64, float *))(*(_QWORD *)v4 + 72LL))(v4, &v20);
  (*(void (__fastcall **)(_QWORD, int *))(**((_QWORD **)a2 + 3) + 120LL))(*((_QWORD *)a2 + 3), &v21);
  v7 = (DirectUI::Element *)*((_QWORD *)this + 11);
  v8 = (int)((float)(v20 * 100.0) + 0.5);
  v9 = StrToID(L"AudioSliderContainer");
  Descendent = DirectUI::Element::FindDescendent(v7, v9);
  v12 = (struct DirectUI::Element *)*((_QWORD *)this + 32);
  v13 = Descendent;
  v14 = v21;
  if ( v12 )
  {
    v15 = L"Mute";
    if ( !v21 )
      v15 = L"UnMute";
    CHardwareButtonFlyout::SetElementCustomString(v11, v12, v15);
  }
  StringCchPrintfW(v23, 8LL, L"%d", v8);
  v16 = (DirectUI::TouchSlider *)*((_QWORD *)this + 32);
  if ( v16 )
  {
    DirectUI::TouchSlider::SetThumbValue(v16, v8, 0);
    DirectUI::Element::SetAccValue(*((DirectUI::Element **)this + 32), v23);
    if ( a3 )
      DirectUI::TouchSlider::CancelCurrentDrag(*((DirectUI::TouchSlider **)this + 32));
  }
  v17 = (DirectUI::Element *)*((_QWORD *)this + 42);
  if ( v17 )
  {
    if ( v14 )
    {
      DirectUI::Element::SetContentString(v17, word_1804EB4E4);
      LoadStringW((HINSTANCE)&_ImageBase, 0x2267u, Buffer, 8);
      CHardwareButtonFlyout::RaiseUIAutomationNotificationEvent(
        v18,
        *((struct DirectUI::Element **)this + 42),
        Buffer,
        *((OLECHAR **)this + 7));
    }
    else
    {
      DirectUI::Element::SetContentString(v17, v23);
      LoadStringW((HINSTANCE)&_ImageBase, 0x2268u, Buffer, 8);
    }
    DirectUI::Element::SetAccValue(*((DirectUI::Element **)this + 42), (const unsigned __int16 *)Buffer);
  }
  if ( v13 )
  {
    LoadStringW((HINSTANCE)&_ImageBase, 0x2269u, v24, 16);
    memset_0(v26, 0, sizeof(v26));
    StringCchPrintfW(v26, 64LL, (const unsigned __int16 *)v24, v8);
    DirectUI::Element::SetAccValue(v13, v26);
    if ( !v14 )
      CHardwareButtonFlyout::RaiseUIAutomationNotificationEvent(v19, v13, (OLECHAR *)v26, *((OLECHAR **)this + 7));
  }
  *((_DWORD *)this + 61) = v14;
  *((_DWORD *)this + 62) = v8;
  *((_QWORD *)this + 52) = a2;
}
