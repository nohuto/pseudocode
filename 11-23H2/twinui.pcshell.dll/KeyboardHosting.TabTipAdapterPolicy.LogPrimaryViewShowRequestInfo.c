/*
 * XREFs of ?LogPrimaryViewShowRequestInfo@TabTipAdapterPolicy@KeyboardHosting@@UEAAJPEAUHSTRING__@@0@Z
 * Callers:
 *     ?HandleInputPaneTryShow@TabTipAdapterPolicy@KeyboardHosting@@UEAAJIPEAW4ShellRequestType@Text@Shell@Internal@Windows@@@Z
 * Callees:
 *     ??$HostInvokedMethod@PEBGPEBGAEAY07$$CBGAEAURect@Foundation@Windows@@AEAU123@AEAY07$$CBGAEBU_GUID@@_N_N_N_NAEB_NAEB_N_N_N_N_NPEBGPEBGPEBGPEBGPEBGPEBGPEBGPEBG_NAEA_NAEAU?$atomic@_N@std@@HAEA_N@TouchKeyboardTelemetry@@SAX$$QEAPEBG0AEAY07$$CBGAEAURect@Foundation@Windows@@21AEBU_GUID@@$$QEA_N444AEB_N54444000000004AEA_NAEAU?$atomic@_N@std@@$$QEAH6@Z
 *     ??$HostInvokedMethod@PEBGPEBGAEAY07$$CBGAEAURect@Foundation@Windows@@AEAU123@AEAY07$$CBGAEBU_GUID@@_N_N_N_NAEB_NAEB_N_NAEA_NAEA_NAEA_NAEAY07$$CBGAEAY07$$CBGAEAY07$$CBGAEAY07$$CBGAEAY07$$CBGAEAY07$$CBGAEAY07$$CBGPEBG_NAEA_NAEA_NHAEA_N@TouchKeyboardTelemetry@@SAX$$QEAPEBG0AEAY07$$CBGAEAURect@Foundation@Windows@@21AEBU_GUID@@$$QEA_N444AEB_N54AEA_N6611111110466$$QEAH6@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PATKTI@@@details@wil@@QEAA_NXZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?DeviceConvertibilityData@?$consume_Windows_Internal_Shell_TouchKeyboard_ITapInvokeTelemetryDataProvider@UITapInvokeTelemetryDataProvider@TouchKeyboard@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?EffectiveSettingData@?$consume_Windows_Internal_Shell_TouchKeyboard_ITapInvokeTelemetryDataProvider@UITapInvokeTelemetryDataProvider@TouchKeyboard@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?GetDigitizerState@TabTipAdapterPolicy@KeyboardHosting@@AEAA?AUDigitizerState@2@XZ
 *     ?OrganizationSettingData@?$consume_Windows_Internal_Shell_TouchKeyboard_ITapInvokeTelemetryDataProvider@UITapInvokeTelemetryDataProvider@TouchKeyboard@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?SystemFallbackSettingData@?$consume_Windows_Internal_Shell_TouchKeyboard_ITapInvokeTelemetryDataProvider@UITapInvokeTelemetryDataProvider@TouchKeyboard@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?SystemSettingData@?$consume_Windows_Internal_Shell_TouchKeyboard_ITapInvokeTelemetryDataProvider@UITapInvokeTelemetryDataProvider@TouchKeyboard@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?UserFallbackSettingData@?$consume_Windows_Internal_Shell_TouchKeyboard_ITapInvokeTelemetryDataProvider@UITapInvokeTelemetryDataProvider@TouchKeyboard@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?UserSettingData@?$consume_Windows_Internal_Shell_TouchKeyboard_ITapInvokeTelemetryDataProvider@UITapInvokeTelemetryDataProvider@TouchKeyboard@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall KeyboardHosting::TabTipAdapterPolicy::LogPrimaryViewShowRequestInfo(
        KeyboardHosting::TabTipAdapterPolicy *this,
        HSTRING a2,
        HSTRING a3)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  int *v8; // r9
  char IsEnabled; // al
  const unsigned __int16 *v10; // rcx
  winrt::hstring *v11; // rax
  winrt::hstring *v12; // rax
  winrt::hstring *v13; // rax
  winrt::hstring *v14; // rax
  winrt::hstring *v15; // rax
  winrt::hstring *v16; // rax
  winrt::hstring *v17; // rax
  void *v19; // [rsp+28h] [rbp-148h]
  __int64 v20; // [rsp+30h] [rbp-140h]
  __int64 v21; // [rsp+88h] [rbp-E8h]
  __int64 v22; // [rsp+90h] [rbp-E0h]
  __int64 v23; // [rsp+98h] [rbp-D8h]
  __int64 v24; // [rsp+A0h] [rbp-D0h]
  __int64 v25; // [rsp+A8h] [rbp-C8h]
  __int64 v26; // [rsp+B0h] [rbp-C0h]
  __int64 v27; // [rsp+B8h] [rbp-B8h]
  bool v28; // [rsp+F0h] [rbp-80h] BYREF
  bool v29; // [rsp+F1h] [rbp-7Fh] BYREF
  bool v30; // [rsp+F2h] [rbp-7Eh] BYREF
  bool v31; // [rsp+F3h] [rbp-7Dh] BYREF
  bool v32; // [rsp+F4h] [rbp-7Ch] BYREF
  bool v33[3]; // [rsp+F5h] [rbp-7Bh] BYREF
  bool v34; // [rsp+F8h] [rbp-78h] BYREF
  bool v35; // [rsp+F9h] [rbp-77h] BYREF
  bool v36; // [rsp+FAh] [rbp-76h] BYREF
  int v37; // [rsp+FCh] [rbp-74h] BYREF
  PCWSTR v38; // [rsp+100h] [rbp-70h] BYREF
  PCWSTR v39; // [rsp+108h] [rbp-68h] BYREF
  const unsigned __int16 *v40; // [rsp+110h] [rbp-60h] BYREF
  const unsigned __int16 *v41; // [rsp+118h] [rbp-58h] BYREF
  const unsigned __int16 *v42; // [rsp+120h] [rbp-50h] BYREF
  const unsigned __int16 *v43; // [rsp+128h] [rbp-48h] BYREF
  const unsigned __int16 *v44; // [rsp+130h] [rbp-40h] BYREF
  const unsigned __int16 *v45; // [rsp+138h] [rbp-38h] BYREF
  const unsigned __int16 *v46; // [rsp+140h] [rbp-30h] BYREF
  const unsigned __int16 *v47; // [rsp+148h] [rbp-28h] BYREF
  const unsigned __int16 *v48; // [rsp+150h] [rbp-20h] BYREF
  PCWSTR StringRawBuffer; // [rsp+158h] [rbp-18h] BYREF
  PCWSTR v50; // [rsp+160h] [rbp-10h] BYREF
  volatile signed __int32 *v51; // [rsp+168h] [rbp-8h] BYREF
  volatile signed __int32 *v52; // [rsp+170h] [rbp+0h] BYREF
  volatile signed __int32 *v53; // [rsp+178h] [rbp+8h] BYREF
  volatile signed __int32 *v54[6]; // [rsp+180h] [rbp+10h] BYREF
  bool v55; // [rsp+1C0h] [rbp+50h] BYREF
  bool v56; // [rsp+1D8h] [rbp+68h] BYREF

  KeyboardHosting::TabTipAdapterPolicy::GetDigitizerState((__int64)this, (char *)&v32);
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_PATKTI>::__private_IsEnabled(
                `wil::Feature<__WilFeatureTraits_Feature_PATKTI>::GetImpl'::`2'::impl,
                v6,
                v7,
                v8);
  v10 = (const unsigned __int16 *)((char *)this + 648);
  v37 = *((unsigned __int8 *)this + 585);
  v55 = 0;
  if ( IsEnabled )
  {
    if ( *((_QWORD *)this + 84) >= 8uLL )
    {
      v10 = *(const unsigned __int16 **)v10;
    }
    v41 = v10;
    v11 = (winrt::hstring *)winrt::impl::consume_Windows_Internal_Shell_TouchKeyboard_ITapInvokeTelemetryDataProvider<winrt::Windows::Internal::Shell::TouchKeyboard::ITapInvokeTelemetryDataProvider>::SystemFallbackSettingData(
                              (__int64 *)this + 75,
                              &v40);
    v42 = winrt::hstring::c_str(v11);
    v12 = (winrt::hstring *)winrt::impl::consume_Windows_Internal_Shell_TouchKeyboard_ITapInvokeTelemetryDataProvider<winrt::Windows::Internal::Shell::TouchKeyboard::ITapInvokeTelemetryDataProvider>::UserFallbackSettingData(
                              (__int64 *)this + 75,
                              &v39);
    v43 = winrt::hstring::c_str(v12);
    v13 = (winrt::hstring *)winrt::impl::consume_Windows_Internal_Shell_TouchKeyboard_ITapInvokeTelemetryDataProvider<winrt::Windows::Internal::Shell::TouchKeyboard::ITapInvokeTelemetryDataProvider>::SystemSettingData(
                              (__int64 *)this + 75,
                              &v38);
    v44 = winrt::hstring::c_str(v13);
    v14 = (winrt::hstring *)winrt::impl::consume_Windows_Internal_Shell_TouchKeyboard_ITapInvokeTelemetryDataProvider<winrt::Windows::Internal::Shell::TouchKeyboard::ITapInvokeTelemetryDataProvider>::UserSettingData(
                              (__int64 *)this + 75,
                              v54);
    v45 = winrt::hstring::c_str(v14);
    v15 = (winrt::hstring *)winrt::impl::consume_Windows_Internal_Shell_TouchKeyboard_ITapInvokeTelemetryDataProvider<winrt::Windows::Internal::Shell::TouchKeyboard::ITapInvokeTelemetryDataProvider>::OrganizationSettingData(
                              (__int64 *)this + 75,
                              &v53);
    v46 = winrt::hstring::c_str(v15);
    v16 = (winrt::hstring *)winrt::impl::consume_Windows_Internal_Shell_TouchKeyboard_ITapInvokeTelemetryDataProvider<winrt::Windows::Internal::Shell::TouchKeyboard::ITapInvokeTelemetryDataProvider>::EffectiveSettingData(
                              (__int64 *)this + 75,
                              &v52);
    v47 = winrt::hstring::c_str(v16);
    v17 = (winrt::hstring *)winrt::impl::consume_Windows_Internal_Shell_TouchKeyboard_ITapInvokeTelemetryDataProvider<winrt::Windows::Internal::Shell::TouchKeyboard::ITapInvokeTelemetryDataProvider>::DeviceConvertibilityData(
                              (__int64 *)this + 75,
                              &v51);
    v48 = winrt::hstring::c_str(v17);
    v56 = 0;
    v34 = 0;
    v35 = 0;
    v36 = 0;
    v28 = 0;
    v29 = 0;
    v30 = 0;
    v31 = 0;
    StringRawBuffer = WindowsGetStringRawBuffer(a3, 0LL);
    v50 = WindowsGetStringRawBuffer(a2, 0LL);
    TouchKeyboardTelemetry::HostInvokedMethod<unsigned short const *,unsigned short const *,unsigned short const (&)[8],Windows::Foundation::Rect &,Windows::Foundation::Rect &,unsigned short const (&)[8],_GUID const &,bool,bool,bool,bool,bool const &,bool const &,bool,bool,bool,bool,unsigned short const *,unsigned short const *,unsigned short const *,unsigned short const *,unsigned short const *,unsigned short const *,unsigned short const *,unsigned short const *,bool,bool &,std::atomic<bool> &,int,bool &>(
      &v50,
      &StringRawBuffer,
      (__int64)this + 224,
      (KeyboardHosting::TabTipAdapterPolicy *)((char *)this + 128),
      (KeyboardHosting::TabTipAdapterPolicy *)((char *)this + 224),
      v19,
      v20,
      &v31,
      &v30,
      &v29,
      &v28,
      &v32,
      v33,
      &v36,
      &v35,
      &v34,
      &v56,
      &v48,
      &v47,
      &v46,
      &v45,
      &v44,
      &v43,
      &v42,
      &v41,
      &v55,
      (char *)this + 586,
      (char *)this + 593,
      &v37,
      (char *)this + 584);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v51);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v52);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v53);
    winrt::handle_type<winrt::impl::hstring_traits>::close(v54);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v38);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v39);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v40);
  }
  else
  {
    if ( *((_QWORD *)this + 84) >= 8uLL )
    {
      v10 = *(const unsigned __int16 **)v10;
    }
    v40 = v10;
    v56 = 0;
    v31 = 0;
    v30 = 0;
    v29 = 0;
    v28 = 0;
    v39 = WindowsGetStringRawBuffer(a3, 0LL);
    v38 = WindowsGetStringRawBuffer(a2, 0LL);
    TouchKeyboardTelemetry::HostInvokedMethod<unsigned short const *,unsigned short const *,unsigned short const (&)[8],Windows::Foundation::Rect &,Windows::Foundation::Rect &,unsigned short const (&)[8],_GUID const &,bool,bool,bool,bool,bool const &,bool const &,bool,bool &,bool &,bool &,unsigned short const (&)[8],unsigned short const (&)[8],unsigned short const (&)[8],unsigned short const (&)[8],unsigned short const (&)[8],unsigned short const (&)[8],unsigned short const (&)[8],unsigned short const *,bool,bool &,bool &,int,bool &>(
      &v38,
      &v39,
      (__int64)this + 591,
      (KeyboardHosting::TabTipAdapterPolicy *)((char *)this + 128),
      (KeyboardHosting::TabTipAdapterPolicy *)((char *)this + 224),
      v19,
      v20,
      &v28,
      &v29,
      &v30,
      &v31,
      &v32,
      v33,
      &v56,
      (bool *)this + 587,
      (bool *)this + 590,
      (bool *)this + 591,
      v21,
      v22,
      v23,
      v24,
      v25,
      v26,
      v27,
      &v40,
      &v55,
      (bool *)this + 586,
      (bool *)this + 588,
      &v37,
      (char *)this + 584);
  }
  return 0LL;
}
