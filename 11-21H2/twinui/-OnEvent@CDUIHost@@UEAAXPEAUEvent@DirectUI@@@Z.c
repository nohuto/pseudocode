/*
 * XREFs of ?OnEvent@CDUIHost@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803EA780
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x1800E1FB6 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?SetBrightness@CBacklightController@@QEAAJE@Z @ 0x180292B5C (-SetBrightness@CBacklightController@@QEAAJE@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TestNMT@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1803DCFBC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TestNMT@@@details@wil@@QEAAX_NW4Reporting.c)
 *     ?ThemeChange@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z @ 0x1803EB49C (-ThemeChange@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z.c)
 *     ?GetDefaultEndpoint@CEndpointManager@@QEAAJPEAPEAVCEndpointMonitor@@@Z @ 0x1803EC870 (-GetDefaultEndpoint@CEndpointManager@@QEAAJPEAPEAVCEndpointMonitor@@@Z.c)
 */

void __fastcall CDUIHost::OnEvent(CDUIHost *this, struct DirectUI::Event *a2, __int64 a3, __int64 a4)
{
  unsigned __int16 ID; // bx
  __int64 v7; // rcx
  int v8; // edx
  unsigned __int16 v9; // bx
  __int64 v10; // rdx
  __int64 v11; // rcx
  struct CEndpointMonitor *v12; // rbx
  CHardwareButtonFlyout *v13; // rcx
  struct tagRECT v14; // [rsp+20h] [rbp-18h] BYREF
  struct CEndpointMonitor *v15; // [rsp+48h] [rbp+10h] BYREF

  if ( *((_DWORD *)a2 + 5) < 2u )
  {
    v15 = (struct CEndpointMonitor *)DirectUI::TouchHWNDElement::ScaleChanged;
    if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v15) )
    {
      v13 = (CHardwareButtonFlyout *)*((_QWORD *)this + 53);
      v14 = 0LL;
      CHardwareButtonFlyout::ThemeChange(v13, &v14);
      return;
    }
    goto LABEL_16;
  }
  if ( *((_DWORD *)a2 + 5) != 2 )
    goto LABEL_16;
  v15 = (struct CEndpointMonitor *)DirectUI::TouchSlider::SliderUpdated;
  if ( !operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v15) )
    goto LABEL_16;
  ID = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
  if ( ID == (unsigned __int16)StrToID(L"BrightnessSliderTrackFill") )
  {
    v7 = *((_QWORD *)this + 53);
    v8 = *((_DWORD *)a2 + 8);
    if ( v8 != *(unsigned __int8 *)(v7 + 252) )
    {
      *(_BYTE *)(v7 + 253) = v8;
      CBacklightController::SetBrightness(*(CBacklightController **)(v7 + 424), v8);
    }
    return;
  }
  v9 = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
  if ( v9 != (unsigned __int16)StrToID(L"AudioSliderTrackFill") )
  {
LABEL_16:
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_TestNMT>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_TestNMT>::GetImpl'::`2'::impl,
      1u,
      a3,
      a4);
    DirectUI::TouchHWNDElement::OnEvent(this, a2);
    return;
  }
  v11 = *((_QWORD *)this + 53);
  v12 = *(struct CEndpointMonitor **)(v11 + 416);
  v15 = v12;
  if ( !v12 || *((_BYTE *)v12 + 8) )
  {
    CEndpointManager::GetDefaultEndpoint(*(CEndpointManager **)(v11 + 24), &v15);
    v12 = v15;
  }
  if ( v12 && !*((_BYTE *)v12 + 8) )
  {
    (*(void (__fastcall **)(_QWORD, __int64, GUID *))(**((_QWORD **)v12 + 3) + 56LL))(
      *((_QWORD *)v12 + 3),
      v10,
      &CEndpointMonitor::s_guidAudioFlyout);
    (*(void (__fastcall **)(_QWORD, bool))(**((_QWORD **)v12 + 3) + 112LL))(
      *((_QWORD *)v12 + 3),
      *((_DWORD *)a2 + 8) == 0);
  }
}
