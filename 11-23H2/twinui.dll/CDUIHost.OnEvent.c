/*
 * XREFs of ?OnEvent@CDUIHost@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z
 *     ?GetDefaultEndpoint@CEndpointManager@@QEAAJPEAPEAVCEndpointMonitor@@@Z
 *     ?SetBrightness@CBacklightController@@QEAAJE@Z
 *     ?ThemeChange@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CDUIHost::OnEvent(CDUIHost *this, struct DirectUI::Event *a2)
{
  __int16 ID; // bx
  __int64 v5; // rcx
  int v6; // edx
  __int16 v7; // bx
  __int64 v8; // rdx
  __int64 v9; // rcx
  struct CEndpointMonitor *v10; // rbx
  CHardwareButtonFlyout *v11; // rcx
  struct tagRECT v12; // [rsp+20h] [rbp-18h] BYREF
  struct CEndpointMonitor *v13; // [rsp+48h] [rbp+10h] BYREF

  if ( *((_DWORD *)a2 + 5) < 2u )
  {
    v13 = (struct CEndpointMonitor *)DirectUI::TouchHWNDElement::ScaleChanged;
    if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v13) )
    {
      v11 = (CHardwareButtonFlyout *)*((_QWORD *)this + 53);
      v12 = 0LL;
      CHardwareButtonFlyout::ThemeChange(v11, &v12);
      return;
    }
    goto LABEL_16;
  }
  if ( *((_DWORD *)a2 + 5) != 2 )
  {
    goto LABEL_16;
  }
  v13 = (struct CEndpointMonitor *)DirectUI::TouchSlider::SliderUpdated;
  if ( !operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v13) )
  {
    goto LABEL_16;
  }
  ID = DirectUI::Element::GetID(*(_QWORD *)a2);
  if ( ID == (unsigned __int16)StrToID((__int64)L"BrightnessSliderTrackFill") )
  {
    v5 = *((_QWORD *)this + 53);
    v6 = *((_DWORD *)a2 + 8);
    if ( v6 != *(unsigned __int8 *)(v5 + 244) )
    {
      *(_BYTE *)(v5 + 245) = v6;
      CBacklightController::SetBrightness(*(CBacklightController **)(v5 + 416), v6);
    }
    return;
  }
  v7 = DirectUI::Element::GetID(*(_QWORD *)a2);
  if ( v7 != (unsigned __int16)StrToID((__int64)L"AudioSliderTrackFill") )
  {
LABEL_16:
    DirectUI::TouchHWNDElement::OnEvent((__int64)this, (__int64)a2);
    return;
  }
  v9 = *((_QWORD *)this + 53);
  v10 = *(struct CEndpointMonitor **)(v9 + 408);
  v13 = v10;
  if ( !v10 || *((_BYTE *)v10 + 8) )
  {
    CEndpointManager::GetDefaultEndpoint(*(CEndpointManager **)(v9 + 24), &v13);
    v10 = v13;
  }
  if ( v10 && !*((_BYTE *)v10 + 8) )
  {
    (*(void (__fastcall **)(_QWORD, __int64, GUID *))(**((_QWORD **)v10 + 3) + 56LL))(
      *((_QWORD *)v10 + 3),
      v8,
      &CEndpointMonitor::s_guidAudioFlyout);
    (*(void (__fastcall **)(_QWORD, bool))(**((_QWORD **)v10 + 3) + 112LL))(
      *((_QWORD *)v10 + 3),
      *((_DWORD *)a2 + 8) == 0);
  }
}
