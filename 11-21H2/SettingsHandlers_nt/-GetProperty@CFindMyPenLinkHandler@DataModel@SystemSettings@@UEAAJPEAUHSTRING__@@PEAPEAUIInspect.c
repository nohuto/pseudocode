/*
 * XREFs of ?GetProperty@CFindMyPenLinkHandler@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801A5980
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180024098 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?GetProperty@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180037B60 (-GetProperty@-$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettin.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046AC0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180052A34 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?Register@?$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180053D78 (-Register@-$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@Sys.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800EA2DC (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ??$?0V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x180178A5C (--$-0V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_FindMyDevice@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1801A53C4 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_FindMyDevi.c)
 *     ?GetCurrentState@@YA?AW4CurrentState@@XZ @ 0x1801A55E0 (-GetCurrentState@@YA-AW4CurrentState@@XZ.c)
 *     InputTrackerUtils::GetPenLocation @ 0x1801A580C (InputTrackerUtils--GetPenLocation.c)
 *     ?UpdateTimeDateTimeString@CFindMyPenLinkHandler@DataModel@SystemSettings@@AEAAJXZ @ 0x1801A831C (-UpdateTimeDateTimeString@CFindMyPenLinkHandler@DataModel@SystemSettings@@AEAAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CFindMyPenLinkHandler::GetProperty(
        SystemSettings::DataModel::CFindMyPenLinkHandler *this,
        HSTRING string,
        struct IInspectable **a3)
{
  unsigned int v6; // r8d
  const WCHAR *StringRawBuffer; // rax
  unsigned __int16 **v8; // r8
  int updated; // eax
  unsigned int v10; // edi
  int ResourceStringById; // eax
  unsigned __int64 v13; // r8
  __int64 v14; // rdx
  unsigned __int64 v15; // r8
  __int64 v16; // rdx
  PVOID Reserved1; // rdi
  int PVStatics; // ebx
  int v19; // [rsp+40h] [rbp-59h] BYREF
  char v20; // [rsp+44h] [rbp-55h]
  LPVOID pv[3]; // [rsp+48h] [rbp-51h] BYREF
  __int64 v22; // [rsp+60h] [rbp-39h]
  signed __int32 v23; // [rsp+68h] [rbp-31h] BYREF
  _BYTE v24[32]; // [rsp+70h] [rbp-29h] BYREF
  __int64 v25; // [rsp+90h] [rbp-9h]
  HSTRING_HEADER hstringHeader; // [rsp+98h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v6 = `wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_FindMyDevice>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_FindMyDevice>::GetImpl'::`2'::impl & 2) == 0 )
  {
    v22 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_FindMyDevice>::GetCachedFeatureEnabledState(
                       &`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_FindMyDevice>::GetImpl'::`2'::impl,
                       &v23);
    v6 = v22;
  }
  v19 = 1;
  v20 = 3;
  wil::details::ReportUsageToService(
    (__int64)&unk_180348C60,
    0x1DD7BA5u,
    (v6 >> 8) & 1,
    (v6 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v19,
    1,
    3);
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"AdditionalDescription", -1, 0) != 2 )
    return SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetProperty(
             (__int64)this,
             string,
             a3);
  if ( !*((_BYTE *)this + 296) )
  {
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ActivationCompletionType>::Register(
      *(char **)(*((_QWORD *)this + 11) + 24LL),
      ((unsigned __int64)this + 216) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
    *((_BYTE *)this + 296) = 1;
  }
  v25 = 0LL;
  InputTrackerUtils::GetPenLocation((__int64)v24);
  if ( !v25 || (GetCurrentState() & 0x20) == 0 )
    return SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetProperty(
             (__int64)this,
             string,
             a3);
  if ( !*((_QWORD *)this + 31) || !*((_QWORD *)this + 34) )
  {
    updated = SystemSettings::DataModel::CFindMyPenLinkHandler::UpdateTimeDateTimeString(this);
    v10 = updated;
    if ( updated < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2DA,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
        (const char *)(unsigned int)updated);
      return v10;
    }
  }
  pv[0] = 0LL;
  pv[1] = (LPVOID)-1LL;
  pv[2] = (LPVOID)-1LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_FindMyPen_LastSeenInfo",
                         (unsigned __int16 **)pv,
                         v8);
  v10 = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2DE,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
      (const char *)(unsigned int)ResourceStringById);
    if ( pv[0] )
      CoTaskMemFree(pv[0]);
    return v10;
  }
  v13 = *((_QWORD *)this + 32);
  v14 = *((_QWORD *)this + 31);
  if ( v13 == -1LL )
  {
    if ( v14 )
    {
      v13 = -1LL;
      do
        ++v13;
      while ( *(_WORD *)(v14 + 2 * v13) );
    }
    else
    {
      v13 = 0LL;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat((__int64 *)pv, v14, v13);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
    (__int64 *)pv,
    (__int64)L" ",
    1uLL);
  v15 = *((_QWORD *)this + 35);
  v16 = *((_QWORD *)this + 34);
  if ( v15 == -1LL )
  {
    if ( v16 )
    {
      v15 = -1LL;
      do
        ++v15;
      while ( *(_WORD *)(v16 + 2 * v15) );
    }
    else
    {
      v15 = 0LL;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat((__int64 *)pv, v16, v15);
  Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)pv)[1].Reserved.Reserved1;
  PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
  if ( PVStatics < 0
    || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, PVOID, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 144LL))(
                      SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                      Reserved1,
                      a3),
        PVStatics < 0) )
  {
    *a3 = 0LL;
  }
  if ( PVStatics >= 0 )
  {
    if ( pv[0] )
      CoTaskMemFree(pv[0]);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2E2,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
      (const char *)(unsigned int)PVStatics);
    if ( pv[0] )
      CoTaskMemFree(pv[0]);
    return (unsigned int)PVStatics;
  }
}
