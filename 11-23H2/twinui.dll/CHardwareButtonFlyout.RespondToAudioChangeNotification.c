/*
 * XREFs of ?RespondToAudioChangeNotification@CHardwareButtonFlyout@@QEAAXPEAVCEndpointMonitor@@H@Z
 * Callers:
 *     ?OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z
 * Callees:
 *     ?RaiseUIAutomationNotificationEvent@CHardwareButtonFlyout@@AEAAJPEAVElement@DirectUI@@PEAG1@Z
 *     ?SetElementCustomString@CHardwareButtonFlyout@@AEAAXPEAVElement@DirectUI@@PEBG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

void __fastcall CHardwareButtonFlyout::RespondToAudioChangeNotification(
        CHardwareButtonFlyout *this,
        struct CEndpointMonitor *a2,
        int a3)
{
  __int64 v4; // rcx
  __int64 v7; // rbx
  unsigned int v8; // esi
  unsigned __int16 v9; // ax
  __int64 Descendent; // rax
  CHardwareButtonFlyout *v11; // rcx
  struct DirectUI::Element *v12; // rdx
  struct DirectUI::Element *v13; // r14
  int v14; // ebx
  const unsigned __int16 *v15; // r8
  __int64 v16; // rcx
  __int64 v17; // rcx
  CHardwareButtonFlyout *v18; // rcx
  CHardwareButtonFlyout *v19; // rcx
  float v20; // [rsp+20h] [rbp-A9h] BYREF
  int v21; // [rsp+24h] [rbp-A5h] BYREF
  WCHAR Buffer[8]; // [rsp+28h] [rbp-A1h] BYREF
  unsigned __int16 v23[8]; // [rsp+38h] [rbp-91h] BYREF
  WCHAR v24[8]; // [rsp+48h] [rbp-81h] BYREF
  __int128 v25; // [rsp+58h] [rbp-71h]
  unsigned __int16 v26[64]; // [rsp+70h] [rbp-59h] BYREF

  *((_DWORD *)this + 97) = 1;
  v20 = 0.0;
  v4 = *((_QWORD *)a2 + 3);
  *(_OWORD *)v24 = 0LL;
  v25 = 0LL;
  *(_OWORD *)v23 = 0LL;
  *(_OWORD *)Buffer = 0LL;
  (*(void (__fastcall **)(__int64, float *))(*(_QWORD *)v4 + 72LL))(v4, &v20);
  (*(void (__fastcall **)(_QWORD, int *))(**((_QWORD **)a2 + 3) + 120LL))(*((_QWORD *)a2 + 3), &v21);
  v7 = *((_QWORD *)this + 10);
  v8 = (int)((float)(v20 * 100.0) + 0.5);
  v9 = StrToID((__int64)L"AudioSliderContainer");
  Descendent = DirectUI::Element::FindDescendent(v7, v9);
  v12 = (struct DirectUI::Element *)*((_QWORD *)this + 31);
  v13 = (struct DirectUI::Element *)Descendent;
  v14 = v21;
  if ( v12 )
  {
    v15 = L"Mute";
    if ( !v21 )
    {
      v15 = L"UnMute";
    }
    CHardwareButtonFlyout::SetElementCustomString(v11, v12, v15);
  }
  StringCchPrintfW(v23, 8LL, L"%d", v8);
  v16 = *((_QWORD *)this + 31);
  if ( v16 )
  {
    DirectUI::TouchSlider::SetThumbValue(v16, v8, 0LL);
    DirectUI::Element::SetAccValue(*((_QWORD *)this + 31), (__int64)v23);
    if ( a3 )
    {
      DirectUI::TouchSlider::CancelCurrentDrag(*((_QWORD *)this + 31));
    }
  }
  v17 = *((_QWORD *)this + 41);
  if ( v17 )
  {
    if ( v14 )
    {
      DirectUI::Element::SetContentString(v17, (__int64)&unk_1804E4934);
      LoadStringW((HINSTANCE)&_ImageBase, 0x2267u, Buffer, 8);
      CHardwareButtonFlyout::RaiseUIAutomationNotificationEvent(
        v18,
        *((struct DirectUI::Element **)this + 41),
        Buffer,
        *((unsigned __int16 **)this + 7));
    }
    else
    {
      DirectUI::Element::SetContentString(v17, (__int64)v23);
      LoadStringW((HINSTANCE)&_ImageBase, 0x2268u, Buffer, 8);
    }
    DirectUI::Element::SetAccValue(*((_QWORD *)this + 41), (__int64)Buffer);
  }
  if ( v13 )
  {
    LoadStringW((HINSTANCE)&_ImageBase, 0x2269u, v24, 16);
    memset_0(v26, 0, sizeof(v26));
    StringCchPrintfW(v26, 64LL, v24, v8);
    DirectUI::Element::SetAccValue((__int64)v13, (__int64)v26);
    if ( !v14 )
    {
      CHardwareButtonFlyout::RaiseUIAutomationNotificationEvent(v19, v13, v26, *((unsigned __int16 **)this + 7));
    }
  }
  *((_DWORD *)this + 59) = v14;
  *((_DWORD *)this + 60) = v8;
  *((_QWORD *)this + 51) = a2;
}
