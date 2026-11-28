/*
 * XREFs of ?Initialize@CHardwareButtonFlyout@@AEAAJXZ @ 0x1803EDC9C
 * Callers:
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x1801193C6 (-ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z.c)
 * Callees:
 *     ?AssignListener@?$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAAJPEAVTouchSlider@DirectUI@@PEAVCSafeElementListenerCB@@@Z @ 0x1803ED4C4 (-AssignListener@-$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAAJPEAVTouchSlider@DirectUI.c)
 *     ?Create@CDUIHost@@SAJPEAUHWND__@@_NIPEAVElement@DirectUI@@PEAKPEAPEAV34@@Z @ 0x1803ED5E8 (-Create@CDUIHost@@SAJPEAUHWND__@@_NIPEAVElement@DirectUI@@PEAKPEAPEAV34@@Z.c)
 *     ?InitializeEndpointDevices@CHardwareButtonFlyout@@QEAAJXZ @ 0x1803EE248 (-InitializeEndpointDevices@CHardwareButtonFlyout@@QEAAJXZ.c)
 *     ?Register@?$ClassInfo@VCDUIHost@@VTouchHWNDElement@DirectUI@@V?$StandardCreator@VCDUIHost@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1803EE904 (-Register@-$ClassInfo@VCDUIHost@@VTouchHWNDElement@DirectUI@@V-$StandardCreator@VCDUIHost@@@3@@D.c)
 *     ?SetBorder@CHardwareButtonFlyout@@QEAAXXZ @ 0x1803EEC90 (-SetBorder@CHardwareButtonFlyout@@QEAAXXZ.c)
 *     ?_ComputeNotificationDuration@@YAKXZ @ 0x1803EF164 (-_ComputeNotificationDuration@@YAKXZ.c)
 *     ?_SubscribeToLockScreenWNF@CHardwareButtonFlyout@@AEAAJXZ @ 0x1803EF1C8 (-_SubscribeToLockScreenWNF@CHardwareButtonFlyout@@AEAAJXZ.c)
 *     IsolationAwareLoadLibraryExW @ 0x1803EF5E8 (IsolationAwareLoadLibraryExW.c)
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
  struct DirectUI::Element *v38; // rax
  DirectUI::Element *v39; // rbx
  unsigned __int16 v40; // ax
  struct DirectUI::Element *v41; // rax
  DirectUI::Element *v42; // rbx
  DirectUI::Element *v43; // rdi
  unsigned __int16 v44; // ax
  struct DirectUI::Element *v45; // rax
  __int64 v46; // rax
  signed int LastError; // eax
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 Library; // rax
  HWND v51; // rax
  unsigned __int32 WindowLongW; // eax
  unsigned int v54; // [rsp+48h] [rbp+10h] BYREF

  if ( (int)DirectUI::ClassInfo<CDUIHost,DirectUI::TouchHWNDElement,DirectUI::StandardCreator<CDUIHost>>::Register() >= 0 )
  {
    v2 = (DirectUI::Element **)((char *)this + 80);
    HWND = DirectUI::NativeHWNDHost::GetHWND(*((DirectUI::NativeHWNDHost **)this + 9));
    v7 = CDUIHost::Create(HWND, v4, v5, v6, &v54, (struct DirectUI::Element **)this + 10);
    if ( v7 < 0 )
      return (unsigned int)v7;
    *((_QWORD *)*v2 + 53) = this;
    DirectUI::Element::SetActive(*v2, 3);
    DirectUI::Element::SetVisible(*v2, 1);
    DirectUI::Element::EnableUiaEvents(*v2, 1);
    DirectUI::NativeHWNDHost::Host(*((DirectUI::NativeHWNDHost **)this + 9), *v2);
    DisplayNode = DirectUI::Element::GetDisplayNode(*v2);
    AddLayeredRef(DisplayNode);
    DirectUI::Element::EndDefer(*v2, v54);
    v9 = *v2;
    v10 = StrToID(L"AudioSliderTrackFill");
    Descendent = DirectUI::Element::FindDescendent(v9, v10);
    *((_QWORD *)this + 31) = Descendent;
    v12 = Descendent;
    v13 = StrToID(L"TouchSlider_Track");
    v14 = DirectUI::Element::FindDescendent(v12, v13);
    DirectUI::Element::SetActive(v14, 13);
    v15 = (DirectUI::Element *)*((_QWORD *)this + 31);
    v16 = StrToID(L"TouchSlider_Thumb");
    v17 = DirectUI::Element::FindDescendent(v15, v16);
    DirectUI::Element::SetActive(v17, 13);
    DirectUI::TouchSlider::SetRespectLanguageDirection(*((DirectUI::TouchSlider **)this + 31), 1);
    DirectUI::TouchSlider::ShowTooltipOnRightForLTRBuild(*((DirectUI::TouchSlider **)this + 31));
    DirectUI::TouchSlider::SetFireContinuousSliderEvent(*((DirectUI::TouchSlider **)this + 31), 1);
    DirectUI::TouchSlider::SetRangeMin(*((DirectUI::TouchSlider **)this + 31), 0);
    DirectUI::TouchSlider::SetRangeMax(*((DirectUI::TouchSlider **)this + 31), 100);
    DirectUI::TouchSlider::SetStepCount(*((DirectUI::TouchSlider **)this + 31), 100);
    CSafeElementListenerPtr<DirectUI::TouchSlider>::AssignListener(
      (__int64)this + 256,
      *((DirectUI::Element **)this + 31),
      (__int64)this);
    v18 = *v2;
    v19 = StrToID(L"BrightnessSliderTrackFill");
    v20 = DirectUI::Element::FindDescendent(v18, v19);
    *((_QWORD *)this + 36) = v20;
    v21 = v20;
    v22 = StrToID(L"TouchSlider_Track");
    v23 = DirectUI::Element::FindDescendent(v21, v22);
    DirectUI::Element::SetActive(v23, 13);
    v24 = (DirectUI::Element *)*((_QWORD *)this + 36);
    v25 = StrToID(L"TouchSlider_Thumb");
    v26 = DirectUI::Element::FindDescendent(v24, v25);
    DirectUI::Element::SetActive(v26, 13);
    DirectUI::TouchSlider::SetRespectLanguageDirection(*((DirectUI::TouchSlider **)this + 36), 1);
    DirectUI::TouchSlider::ShowTooltipOnRightForLTRBuild(*((DirectUI::TouchSlider **)this + 36));
    DirectUI::TouchSlider::SetFireContinuousSliderEvent(*((DirectUI::TouchSlider **)this + 36), 1);
    DirectUI::TouchSlider::SetRangeMin(*((DirectUI::TouchSlider **)this + 36), 0);
    DirectUI::TouchSlider::SetRangeMax(*((DirectUI::TouchSlider **)this + 36), 100);
    DirectUI::TouchSlider::SetStepCount(*((DirectUI::TouchSlider **)this + 36), 100);
    DirectUI::TouchSlider::RemoveRichDuiTooltip(*((DirectUI::TouchSlider **)this + 36));
    CSafeElementListenerPtr<DirectUI::TouchSlider>::AssignListener(
      (__int64)this + 296,
      *((DirectUI::Element **)this + 36),
      (__int64)this);
    v27 = *v2;
    v28 = StrToID(L"VolumeStatusElement");
    v29 = DirectUI::Element::FindDescendent(v27, v28);
    v30 = *v2;
    *((_QWORD *)this + 41) = v29;
    v31 = StrToID(L"AutoLockIconElement");
    v32 = DirectUI::Element::FindDescendent(v30, v31);
    v33 = *v2;
    *((_QWORD *)this + 42) = v32;
    v34 = StrToID(L"AirplaneIconElement");
    v35 = DirectUI::Element::FindDescendent(v33, v34);
    v36 = *v2;
    *((_QWORD *)this + 43) = v35;
    v37 = StrToID(L"BrightnessIconElement");
    v38 = DirectUI::Element::FindDescendent(v36, v37);
    v39 = *v2;
    *((_QWORD *)this + 44) = v38;
    v40 = StrToID(L"AudioRoot");
    v41 = DirectUI::Element::FindDescendent(v39, v40);
    v42 = *v2;
    v43 = v41;
    v44 = StrToID(L"idTransportControls");
    v45 = DirectUI::Element::FindDescendent(v42, v44);
    DirectUI::Element::Remove(v43, v45);
    CHardwareButtonFlyout::_SubscribeToLockScreenWNF(this);
    CHardwareButtonFlyout::SetBorder(this);
  }
  *((_DWORD *)this + 32) = _ComputeNotificationDuration();
  v46 = SHCreateWorkerWindowW(TimerProc, -3LL, 0LL);
  *((_QWORD *)this + 12) = v46;
  if ( v46 )
  {
    SetLastError(0);
    if ( SetWindowLongPtrW(*((HWND *)this + 12), -21, (LONG_PTR)this) )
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
        Library = IsolationAwareLoadLibraryExW(v49, v48);
        *((_QWORD *)this + 18) = Library;
        if ( Library )
        {
          v51 = DirectUI::NativeHWNDHost::GetHWND(*((DirectUI::NativeHWNDHost **)this + 9));
          WindowLongW = GetWindowLongW(v51, -20);
          *((_BYTE *)this + 232) = 1;
          *((_DWORD *)this + 99) = (WindowLongW >> 22) & 1;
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
