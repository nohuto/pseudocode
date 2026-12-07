/*
 * XREFs of ?Initialize@CHardwareButtonFlyout@@AEAAJXZ
 * Callers:
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z
 * Callees:
 *     ?_ComputeNotificationDuration@@YAKXZ
 *     ?_SubscribeToLockScreenWNF@CHardwareButtonFlyout@@AEAAJXZ
 *     ?AssignListener@?$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAAJPEAVTouchSlider@DirectUI@@PEAVCSafeElementListenerCB@@@Z
 *     ?Create@CDUIHost@@SAJPEAUHWND__@@_NIPEAVElement@DirectUI@@PEAKPEAPEAV34@@Z
 *     ?InitializeEndpointDevices@CHardwareButtonFlyout@@QEAAJXZ
 *     ?Register@?$ClassInfo@VCDUIHost@@VTouchHWNDElement@DirectUI@@V?$StandardCreator@VCDUIHost@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z
 *     ?SetBorder@CHardwareButtonFlyout@@QEAAXXZ
 *     IsolationAwareLoadLibraryExW
 */

__int64 __fastcall CHardwareButtonFlyout::Initialize(CHardwareButtonFlyout *this, __int64 a2, DirectUI *a3)
{
  __int64 *v4; // r14
  __int64 HWND; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  struct DirectUI::Element *v8; // r9
  int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 DisplayNode; // rax
  __int64 v13; // rbx
  unsigned __int16 v14; // ax
  __int64 Descendent; // rax
  __int64 v16; // rbx
  unsigned __int16 v17; // ax
  __int64 v18; // rax
  __int64 v19; // rbx
  unsigned __int16 v20; // ax
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rbx
  unsigned __int16 v24; // ax
  __int64 v25; // rax
  __int64 v26; // rbx
  unsigned __int16 v27; // ax
  __int64 v28; // rax
  __int64 v29; // rbx
  unsigned __int16 v30; // ax
  __int64 v31; // rax
  __int64 v32; // rdx
  __int64 v33; // rbx
  unsigned __int16 v34; // ax
  __int64 v35; // rax
  __int64 v36; // rbx
  unsigned __int16 v37; // ax
  __int64 v38; // rax
  __int64 v39; // rbx
  unsigned __int16 v40; // ax
  __int64 v41; // rax
  __int64 v42; // rbx
  unsigned __int16 v43; // ax
  __int64 v44; // rax
  __int64 v45; // rbx
  unsigned __int16 v46; // ax
  __int64 v47; // rax
  __int64 v48; // rbx
  __int64 v49; // rdi
  unsigned __int16 v50; // ax
  __int64 v51; // rax
  __int64 v52; // rax
  signed int LastError; // eax
  HMODULE Library; // rax
  HWND v55; // rax
  unsigned __int32 WindowLongW; // eax
  unsigned int v58; // [rsp+48h] [rbp+10h] BYREF

  if ( (int)DirectUI::ClassInfo<CDUIHost,DirectUI::TouchHWNDElement,DirectUI::StandardCreator<CDUIHost>>::Register(
              (__int64)this,
              a2,
              a3) >= 0 )
  {
    v4 = (__int64 *)((char *)this + 80);
    HWND = DirectUI::NativeHWNDHost::GetHWND(*((_QWORD *)this + 9));
    v9 = CDUIHost::Create(HWND, v6, v7, v8, &v58, (struct DirectUI::Element **)this + 10);
    if ( v9 < 0 )
    {
      return (unsigned int)v9;
    }
    *(_QWORD *)(*v4 + 424) = this;
    DirectUI::Element::SetActive(*v4, 3LL);
    LOBYTE(v10) = 1;
    DirectUI::Element::SetVisible(*v4, v10);
    LOBYTE(v11) = 1;
    DirectUI::Element::EnableUiaEvents(*v4, v11);
    DirectUI::NativeHWNDHost::Host(*((_QWORD *)this + 9), *v4);
    DisplayNode = DirectUI::Element::GetDisplayNode(*v4);
    AddLayeredRef(DisplayNode);
    DirectUI::Element::EndDefer(*v4, v58);
    v13 = *v4;
    v14 = StrToID((__int64)L"AudioSliderTrackFill");
    Descendent = DirectUI::Element::FindDescendent(v13, v14);
    *((_QWORD *)this + 31) = Descendent;
    v16 = Descendent;
    v17 = StrToID((__int64)L"TouchSlider_Track");
    v18 = DirectUI::Element::FindDescendent(v16, v17);
    DirectUI::Element::SetActive(v18, 13LL);
    v19 = *((_QWORD *)this + 31);
    v20 = StrToID((__int64)L"TouchSlider_Thumb");
    v21 = DirectUI::Element::FindDescendent(v19, v20);
    DirectUI::Element::SetActive(v21, 13LL);
    LOBYTE(v22) = 1;
    DirectUI::TouchSlider::SetRespectLanguageDirection(*((_QWORD *)this + 31), v22);
    DirectUI::TouchSlider::ShowTooltipOnRightForLTRBuild(*((_QWORD *)this + 31));
    DirectUI::TouchSlider::SetFireContinuousSliderEvent(*((_QWORD *)this + 31));
    DirectUI::TouchSlider::SetRangeMin(*((_QWORD *)this + 31), 0LL);
    DirectUI::TouchSlider::SetRangeMax(*((_QWORD *)this + 31), 100LL);
    DirectUI::TouchSlider::SetStepCount(*((_QWORD *)this + 31), 100LL);
    CSafeElementListenerPtr<DirectUI::TouchSlider>::AssignListener(
      (__int64)this + 256,
      *((_QWORD *)this + 31),
      (__int64)this);
    v23 = *v4;
    v24 = StrToID((__int64)L"BrightnessSliderTrackFill");
    v25 = DirectUI::Element::FindDescendent(v23, v24);
    *((_QWORD *)this + 36) = v25;
    v26 = v25;
    v27 = StrToID((__int64)L"TouchSlider_Track");
    v28 = DirectUI::Element::FindDescendent(v26, v27);
    DirectUI::Element::SetActive(v28, 13LL);
    v29 = *((_QWORD *)this + 36);
    v30 = StrToID((__int64)L"TouchSlider_Thumb");
    v31 = DirectUI::Element::FindDescendent(v29, v30);
    DirectUI::Element::SetActive(v31, 13LL);
    LOBYTE(v32) = 1;
    DirectUI::TouchSlider::SetRespectLanguageDirection(*((_QWORD *)this + 36), v32);
    DirectUI::TouchSlider::ShowTooltipOnRightForLTRBuild(*((_QWORD *)this + 36));
    DirectUI::TouchSlider::SetFireContinuousSliderEvent(*((_QWORD *)this + 36));
    DirectUI::TouchSlider::SetRangeMin(*((_QWORD *)this + 36), 0LL);
    DirectUI::TouchSlider::SetRangeMax(*((_QWORD *)this + 36), 100LL);
    DirectUI::TouchSlider::SetStepCount(*((_QWORD *)this + 36), 100LL);
    DirectUI::TouchSlider::RemoveRichDuiTooltip(*((_QWORD *)this + 36));
    CSafeElementListenerPtr<DirectUI::TouchSlider>::AssignListener(
      (__int64)this + 296,
      *((_QWORD *)this + 36),
      (__int64)this);
    v33 = *v4;
    v34 = StrToID((__int64)L"VolumeStatusElement");
    v35 = DirectUI::Element::FindDescendent(v33, v34);
    v36 = *v4;
    *((_QWORD *)this + 41) = v35;
    v37 = StrToID((__int64)L"AutoLockIconElement");
    v38 = DirectUI::Element::FindDescendent(v36, v37);
    v39 = *v4;
    *((_QWORD *)this + 42) = v38;
    v40 = StrToID((__int64)L"AirplaneIconElement");
    v41 = DirectUI::Element::FindDescendent(v39, v40);
    v42 = *v4;
    *((_QWORD *)this + 43) = v41;
    v43 = StrToID((__int64)L"BrightnessIconElement");
    v44 = DirectUI::Element::FindDescendent(v42, v43);
    v45 = *v4;
    *((_QWORD *)this + 44) = v44;
    v46 = StrToID((__int64)L"AudioRoot");
    v47 = DirectUI::Element::FindDescendent(v45, v46);
    v48 = *v4;
    v49 = v47;
    v50 = StrToID((__int64)L"idTransportControls");
    v51 = DirectUI::Element::FindDescendent(v48, v50);
    DirectUI::Element::Remove(v49, v51);
    CHardwareButtonFlyout::_SubscribeToLockScreenWNF(this);
    CHardwareButtonFlyout::SetBorder(this);
  }
  *((_DWORD *)this + 32) = _ComputeNotificationDuration();
  v52 = SHCreateWorkerWindowW((__int64)TimerProc, -3LL, 0LL, 0LL, 0LL, 0LL);
  *((_QWORD *)this + 12) = v52;
  if ( v52 )
  {
    SetLastError(0);
    if ( SetWindowLongPtrW(*((HWND *)this + 12), -21, (LONG_PTR)this) )
    {
      goto LABEL_10;
    }
    LastError = GetLastError();
    v9 = LastError;
    if ( LastError > 0 )
    {
      v9 = (unsigned __int16)LastError | 0x80070000;
    }
    if ( v9 >= 0 )
    {
LABEL_10:
      v9 = CHardwareButtonFlyout::InitializeEndpointDevices((HWND *)this);
      if ( v9 >= 0 )
      {
        Library = IsolationAwareLoadLibraryExW();
        *((_QWORD *)this + 18) = Library;
        if ( Library )
        {
          v55 = (HWND)DirectUI::NativeHWNDHost::GetHWND(*((_QWORD *)this + 9));
          WindowLongW = GetWindowLongW(v55, -20);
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
  return (unsigned int)v9;
}
