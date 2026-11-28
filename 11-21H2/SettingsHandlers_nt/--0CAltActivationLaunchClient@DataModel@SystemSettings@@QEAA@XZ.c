/*
 * XREFs of ??0CAltActivationLaunchClient@DataModel@SystemSettings@@QEAA@XZ @ 0x180084C24
 * Callers:
 *     ??$Make@VCAltActivationLaunchClient@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAltActivationLaunchClient@DataModel@SystemSettings@@@12@XZ @ 0x180083760 (--$Make@VCAltActivationLaunchClient@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18002AEF8 (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180053D78 (-Register@-$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@Sys.c)
 *     ??$GetStringCchLength@K@?$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z @ 0x180082C5C (--$GetStringCchLength@K@-$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800873AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?CreateCchBufferN@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJGKPEAPEAG@Z @ 0x1800874CC (-CreateCchBufferN@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJGKPEAPEAG@Z.c)
 *     ?CreateInternal@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z @ 0x180088CFC (-CreateInternal@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x180089FCC (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?GetValue@?$CRegUtilT@PEAGUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAPEAG@Z @ 0x18008B8B8 (-GetValue@-$CRegUtilT@PEAGUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAPEAG@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008E248 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

// Hidden C++ exception states: #wind=3
WCHAR *__fastcall SystemSettings::DataModel::CAltActivationLaunchClient::CAltActivationLaunchClient(WCHAR *this)
{
  char *v2; // r15
  __int64 v3; // rcx
  const WCHAR *v4; // r13
  WCHAR *v5; // rdi
  DWORD v6; // r14d
  signed int LastError; // eax
  unsigned int v8; // ebx
  int StringCch; // eax
  __int64 v10; // rcx
  int v11; // eax
  DWORD v12; // eax
  signed int v13; // eax
  WCHAR *v14; // rax
  HANDLE ProcessHeap; // rax
  struct SystemSettings::DataModel::CActivationStateSingleton *Current; // rax
  HANDLE v17; // rax
  WCHAR *v19; // [rsp+28h] [rbp-E0h] BYREF
  LPCWSTR lpSrc[3]; // [rsp+30h] [rbp-D8h] BYREF
  WCHAR Dst[264]; // [rsp+48h] [rbp-C0h] BYREF

  lpSrc[1] = this;
  SystemSettings::DataModel::CActionSetting::CActionSetting((RTL_SRWLOCK *)this);
  v2 = (char *)(this + 108);
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 29) = this + 112;
  *((_QWORD *)this + 28) = this + 112;
  *(_QWORD *)this = &SystemSettings::DataModel::CAltActivationLaunchClient::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CLanguageKORIMELinkSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Speech::InstalledVoicesDescription::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Personalization::TouchKeyboard_Preview_Button::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 27) = &SystemSettings::DataModel::CAltActivationLaunchClient::`vftable';
  *((_QWORD *)this + 31) = 0LL;
  lpSrc[0] = 0LL;
  CRegUtilT<unsigned short *,CRegType,0,0>::GetValue(
    v3,
    L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\ClipSVC",
    L"AltActivationClient",
    lpSrc);
  v4 = lpSrc[0];
  v5 = 0LL;
  v19 = 0LL;
  v6 = ExpandEnvironmentStringsW(lpSrc[0], Dst, 0x104u);
  if ( !v6 )
  {
    LastError = GetLastError();
    v8 = LastError;
    if ( LastError )
    {
      if ( LastError > 0 )
        v8 = (unsigned __int16)LastError | 0x80070000;
    }
    else
    {
      v8 = -2147467259;
    }
LABEL_6:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v8);
    goto LABEL_26;
  }
  if ( v6 > 0x104 )
  {
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
    v11 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateCchBufferN(v10, v6, &v19);
    v8 = v11;
    if ( v11 < 0 )
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure((unsigned int)v11);
    v5 = v19;
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v8);
    if ( (v8 & 0x80000000) == 0 )
    {
      v12 = ExpandEnvironmentStringsW(v4, v5, v6);
      if ( v12 )
      {
        if ( v12 == v6 )
        {
          v14 = v5;
          v5 = 0LL;
          *((_QWORD *)this + 31) = v14;
          goto LABEL_25;
        }
        v8 = -2147024774;
      }
      else
      {
        v13 = GetLastError();
        v8 = v13;
        if ( v13 )
        {
          if ( v13 > 0 )
            v8 = (unsigned __int16)v13 | 0x80070000;
        }
        else
        {
          v8 = -2147467259;
        }
      }
    }
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v8);
LABEL_25:
    v2 = (char *)(this + 108);
    goto LABEL_26;
  }
  StringCch = CGlobalHelpersT<CEmptyType>::GetStringCchLength<unsigned long>(Dst, &v19);
  v8 = StringCch;
  if ( StringCch < 0
    || (StringCch = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(Dst),
        v8 = StringCch,
        StringCch < 0) )
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure((unsigned int)StringCch);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v8);
  if ( (v8 & 0x80000000) != 0 )
    goto LABEL_6;
LABEL_26:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v8);
  if ( v5 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v5 - 2);
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
  }
  *((_BYTE *)this + 256) = 0;
  *((_DWORD *)this + 50) = 0;
  if ( SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
  {
    Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ActivationCompletionType>::Register(
      (char *)Current + 40,
      (__int64)v2);
  }
  if ( v4 )
  {
    v17 = GetProcessHeap();
    HeapFree(v17, 0, (LPVOID)(v4 - 2));
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
  }
  return this;
}
