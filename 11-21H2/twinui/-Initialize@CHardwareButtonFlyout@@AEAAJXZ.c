/*
 * XREFs of ?Initialize@CHardwareButtonFlyout@@AEAAJXZ @ 0x1803EA004
 * Callers:
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x1800EEF10 (-ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TestNMT@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1803DCFBC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TestNMT@@@details@wil@@QEAAX_NW4Reporting.c)
 *     ?AssignListener@?$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAAJPEAVTouchSlider@DirectUI@@PEAVCSafeElementListenerCB@@@Z @ 0x1803E94F4 (-AssignListener@-$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAAJPEAVTouchSlider@DirectUI.c)
 *     ?Create@CDUIHost@@SAJPEAUHWND__@@_NIPEAVElement@DirectUI@@PEAKPEAPEAV34@@Z @ 0x1803E98A0 (-Create@CDUIHost@@SAJPEAUHWND__@@_NIPEAVElement@DirectUI@@PEAKPEAPEAV34@@Z.c)
 *     ?InitializeEndpointDevices@CHardwareButtonFlyout@@QEAAJXZ @ 0x1803EA5C8 (-InitializeEndpointDevices@CHardwareButtonFlyout@@QEAAJXZ.c)
 *     ?Register@?$ClassInfo@VCDUIHost@@VTouchHWNDElement@DirectUI@@V?$StandardCreator@VCDUIHost@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1803EAE60 (-Register@-$ClassInfo@VCDUIHost@@VTouchHWNDElement@DirectUI@@V-$StandardCreator@VCDUIHost@@@3@@D.c)
 *     ?SetActiveTime@CHardwareButtonFlyout@@QEAAXXZ @ 0x1803EB1F0 (-SetActiveTime@CHardwareButtonFlyout@@QEAAXXZ.c)
 *     ?SetBorder@CHardwareButtonFlyout@@QEAAXXZ @ 0x1803EB220 (-SetBorder@CHardwareButtonFlyout@@QEAAXXZ.c)
 *     ?_SubscribeToLockScreenWNF@CHardwareButtonFlyout@@AEAAJXZ @ 0x1803EBA48 (-_SubscribeToLockScreenWNF@CHardwareButtonFlyout@@AEAAJXZ.c)
 *     IsolationAwareLoadLibraryExW @ 0x1803EBF84 (IsolationAwareLoadLibraryExW.c)
 */

__int64 __fastcall CHardwareButtonFlyout::Initialize(CHardwareButtonFlyout *this)
{
  DirectUI::Element **v2; // r14
  HWND HWND; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  struct DirectUI::Element *v6; // r9
  int v7; // ebx
  struct HGADGET__ *DisplayNode; // rax
  DirectUI::Element *v9; // rbx
  unsigned __int16 v10; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v12; // rbx
  unsigned __int16 v13; // ax
  DirectUI::Element *v14; // rax
  DirectUI::Element *v15; // rbx
  unsigned __int16 v16; // ax
  DirectUI::Element *v17; // rax
  DirectUI::Element *v18; // rbx
  unsigned __int16 v19; // ax
  struct DirectUI::Element *v20; // rax
  DirectUI::Element *v21; // rbx
  unsigned __int16 v22; // ax
  DirectUI::Element *v23; // rax
  DirectUI::Element *v24; // rbx
  unsigned __int16 v25; // ax
  DirectUI::Element *v26; // rax
  DirectUI::Element *v27; // rbx
  unsigned __int16 v28; // ax
  struct DirectUI::Element *v29; // rax
  DirectUI::Element *v30; // rbx
  unsigned __int16 v31; // ax
  struct DirectUI::Element *v32; // rax
  DirectUI::Element *v33; // rbx
  unsigned __int16 v34; // ax
  struct DirectUI::Element *v35; // rax
  DirectUI::Element *v36; // rbx
  unsigned __int16 v37; // ax
  __int64 v38; // r8
  __int64 v39; // r9
  DirectUI::Element *v40; // rbx
  unsigned __int16 v41; // ax
  struct DirectUI::Element *v42; // rax
  DirectUI::Element *v43; // rbx
  DirectUI::Element *v44; // rdi
  unsigned __int16 v45; // ax
  struct DirectUI::Element *v46; // rax
  __int64 v47; // rax
  signed int LastError; // eax
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 Library; // rax
  HWND v52; // rax
  __int64 v53; // r8
  __int64 v54; // r9
  unsigned int v56; // [rsp+48h] [rbp+10h] BYREF

  if ( (int)DirectUI::ClassInfo<CDUIHost,DirectUI::TouchHWNDElement,DirectUI::StandardCreator<CDUIHost>>::Register() >= 0 )
  {
    v2 = (DirectUI::Element **)((char *)this + 88);
    HWND = DirectUI::NativeHWNDHost::GetHWND(*((DirectUI::NativeHWNDHost **)this + 10));
    v7 = CDUIHost::Create(HWND, v4, v5, v6, &v56, (struct DirectUI::Element **)this + 11);
    if ( v7 < 0 )
      return (unsigned int)v7;
    *((_QWORD *)*v2 + 53) = this;
    DirectUI::Element::SetActive(*v2, 3);
    DirectUI::Element::SetVisible(*v2, 1);
    DirectUI::Element::EnableUiaEvents(*v2, 1);
    DirectUI::NativeHWNDHost::Host(*((DirectUI::NativeHWNDHost **)this + 10), *v2);
    DisplayNode = DirectUI::Element::GetDisplayNode(*v2);
    AddLayeredRef(DisplayNode);
    DirectUI::Element::EndDefer(*v2, v56);
    v9 = *v2;
    v10 = StrToID(L"AudioSliderTrackFill");
    Descendent = DirectUI::Element::FindDescendent(v9, v10);
    *((_QWORD *)this + 32) = Descendent;
    v12 = Descendent;
    v13 = StrToID(L"TouchSlider_Track");
    v14 = DirectUI::Element::FindDescendent(v12, v13);
    DirectUI::Element::SetActive(v14, 13);
    v15 = (DirectUI::Element *)*((_QWORD *)this + 32);
    v16 = StrToID(L"TouchSlider_Thumb");
    v17 = DirectUI::Element::FindDescendent(v15, v16);
    DirectUI::Element::SetActive(v17, 13);
    DirectUI::TouchSlider::SetRespectLanguageDirection(*((DirectUI::TouchSlider **)this + 32), 1);
    DirectUI::TouchSlider::ShowTooltipOnRightForLTRBuild(*((DirectUI::TouchSlider **)this + 32));
    DirectUI::TouchSlider::SetFireContinuousSliderEvent(*((DirectUI::TouchSlider **)this + 32), 1);
    DirectUI::TouchSlider::SetRangeMin(*((DirectUI::TouchSlider **)this + 32), 0);
    DirectUI::TouchSlider::SetRangeMax(*((DirectUI::TouchSlider **)this + 32), 100);
    DirectUI::TouchSlider::SetStepCount(*((DirectUI::TouchSlider **)this + 32), 100);
    CSafeElementListenerPtr<DirectUI::TouchSlider>::AssignListener(
      (__int64)this + 264,
      *((DirectUI::Element **)this + 32),
      (__int64)this);
    v18 = *v2;
    v19 = StrToID(L"BrightnessSliderTrackFill");
    v20 = DirectUI::Element::FindDescendent(v18, v19);
    *((_QWORD *)this + 37) = v20;
    v21 = v20;
    v22 = StrToID(L"TouchSlider_Track");
    v23 = DirectUI::Element::FindDescendent(v21, v22);
    DirectUI::Element::SetActive(v23, 13);
    v24 = (DirectUI::Element *)*((_QWORD *)this + 37);
    v25 = StrToID(L"TouchSlider_Thumb");
    v26 = DirectUI::Element::FindDescendent(v24, v25);
    DirectUI::Element::SetActive(v26, 13);
    DirectUI::TouchSlider::SetRespectLanguageDirection(*((DirectUI::TouchSlider **)this + 37), 1);
    DirectUI::TouchSlider::ShowTooltipOnRightForLTRBuild(*((DirectUI::TouchSlider **)this + 37));
    DirectUI::TouchSlider::SetFireContinuousSliderEvent(*((DirectUI::TouchSlider **)this + 37), 1);
    DirectUI::TouchSlider::SetRangeMin(*((DirectUI::TouchSlider **)this + 37), 0);
    DirectUI::TouchSlider::SetRangeMax(*((DirectUI::TouchSlider **)this + 37), 100);
    DirectUI::TouchSlider::SetStepCount(*((DirectUI::TouchSlider **)this + 37), 100);
    DirectUI::TouchSlider::RemoveRichDuiTooltip(*((DirectUI::TouchSlider **)this + 37));
    CSafeElementListenerPtr<DirectUI::TouchSlider>::AssignListener(
      (__int64)this + 304,
      *((DirectUI::Element **)this + 37),
      (__int64)this);
    v27 = *v2;
    v28 = StrToID(L"VolumeStatusElement");
    v29 = DirectUI::Element::FindDescendent(v27, v28);
    v30 = *v2;
    *((_QWORD *)this + 42) = v29;
    v31 = StrToID(L"AutoLockIconElement");
    v32 = DirectUI::Element::FindDescendent(v30, v31);
    v33 = *v2;
    *((_QWORD *)this + 43) = v32;
    v34 = StrToID(L"AirplaneIconElement");
    v35 = DirectUI::Element::FindDescendent(v33, v34);
    v36 = *v2;
    *((_QWORD *)this + 44) = v35;
    v37 = StrToID(L"BrightnessIconElement");
    *((_QWORD *)this + 45) = DirectUI::Element::FindDescendent(v36, v37);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_TestNMT>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_TestNMT>::GetImpl'::`2'::impl,
      1u,
      v38,
      v39);
    v40 = *v2;
    v41 = StrToID(L"AudioRoot");
    v42 = DirectUI::Element::FindDescendent(v40, v41);
    v43 = *v2;
    v44 = v42;
    v45 = StrToID(L"idTransportControls");
    v46 = DirectUI::Element::FindDescendent(v43, v45);
    DirectUI::Element::Remove(v44, v46);
    CHardwareButtonFlyout::_SubscribeToLockScreenWNF(this);
    CHardwareButtonFlyout::SetBorder(this);
  }
  CHardwareButtonFlyout::SetActiveTime(this);
  v47 = SHCreateWorkerWindowW(TimerProc, -3LL, 0LL);
  *((_QWORD *)this + 13) = v47;
  if ( v47 )
  {
    SetLastError(0);
    if ( SetWindowLongPtrW(*((HWND *)this + 13), -21, (LONG_PTR)this) )
      goto LABEL_10;
    LastError = GetLastError();
    v7 = LastError;
    if ( LastError > 0 )
      v7 = (unsigned __int16)LastError | 0x80070000;
    if ( v7 >= 0 )
    {
LABEL_10:
      v7 = CHardwareButtonFlyout::InitializeEndpointDevices(this);
      if ( v7 >= 0 )
      {
        Library = IsolationAwareLoadLibraryExW(v50, v49);
        *((_QWORD *)this + 19) = Library;
        if ( Library )
        {
          v52 = DirectUI::NativeHWNDHost::GetHWND(*((DirectUI::NativeHWNDHost **)this + 10));
          *((_DWORD *)this + 101) = ((unsigned int)GetWindowLongW(v52, -20) >> 22) & 1;
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_TestNMT>::ReportUsage(
            `wil::Feature<__WilFeatureTraits_Feature_TestNMT>::GetImpl'::`2'::impl,
            1u,
            v53,
            v54);
          *((_BYTE *)this + 240) = 1;
        }
        else
        {
          return (unsigned int)-2147467259;
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
