/*
 * XREFs of ?SetProperty@CStickerGallery@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800BBEE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18001EED0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAX.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046AC0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ExpressiveInput_Sticker@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800BAAB0 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ExpressiveInput_Sticker@.c)
 *     ?GetDeleteFlags@StickerPackageHelper@DataModel@SystemSettings@@QEAAJAEAPEAUHSTRING__@@PEA_N@Z @ 0x1800BE7AC (-GetDeleteFlags@StickerPackageHelper@DataModel@SystemSettings@@QEAAJAEAPEAUHSTRING__@@PEA_N@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall SystemSettings::DataModel::CStickerGallery::SetProperty(
        SystemSettings::DataModel::CStickerGallery *this,
        HSTRING a2,
        struct IInspectable *a3)
{
  HRESULT (__stdcall *QueryInterface)(IInspectable *, const IID *const, void **); // rbx
  __int64 *v7; // rax
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rcx
  int v12; // eax
  __int64 v13; // rcx
  const WCHAR *StringRawBuffer; // rax
  const WCHAR *v15; // rax
  SystemSettings::DataModel::StickerPackageHelper *v16; // rcx
  int v17; // eax
  __int64 v18; // rcx
  const WCHAR *v19; // rax
  unsigned int v20; // r8d
  __int64 v21; // rcx
  HSTRING v22; // [rsp+40h] [rbp-20h] BYREF
  __int64 v23; // [rsp+48h] [rbp-18h]
  signed __int32 v24[4]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  int v26; // [rsp+A0h] [rbp+40h] BYREF
  char v27; // [rsp+A4h] [rbp+44h]
  __int64 v28; // [rsp+A8h] [rbp+48h] BYREF

  v28 = 0LL;
  QueryInterface = a3->lpVtbl->QueryInterface;
  v7 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv>>(&v28);
  v8 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))QueryInterface)(
         a3,
         &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
         v7);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x22C,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboard.cpp",
      (const char *)(unsigned int)v8);
    v10 = v28;
    if ( v28 )
    {
      v28 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    return v9;
  }
  v12 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v28 + 152LL))(v28, &v22);
  v9 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x22F,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboard.cpp",
      (const char *)(unsigned int)v12);
    v13 = v28;
    if ( v28 )
    {
      v28 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    return v9;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"PackageFullName", -1, 0) != 2 )
  {
    v15 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v15, -1, L"CanDelete", -1, 0) == 2 )
    {
      v17 = SystemSettings::DataModel::StickerPackageHelper::GetDeleteFlags(v16, &v22, (bool *)this + 248);
      v9 = v17;
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x237,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboard.cpp",
          (const char *)(unsigned int)v17);
        v18 = v28;
        if ( v28 )
        {
          v28 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
        }
        return v9;
      }
    }
    else
    {
      v19 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v19, -1, L"Delete", -1, 0) == 2 )
      {
        v20 = `wil::Feature<__WilFeatureTraits_Feature_ExpressiveInput_Sticker>::GetImpl'::`2'::impl;
        if ( (`wil::Feature<__WilFeatureTraits_Feature_ExpressiveInput_Sticker>::GetImpl'::`2'::impl & 2) == 0 )
        {
          v23 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ExpressiveInput_Sticker>::GetCachedFeatureEnabledState(
                             &`wil::Feature<__WilFeatureTraits_Feature_ExpressiveInput_Sticker>::GetImpl'::`2'::impl,
                             v24);
          v20 = v23;
        }
        v26 = 0;
        v27 = 0;
        wil::details::ReportUsageToService(
          (__int64)&unk_18033B010,
          0xC64842u,
          (v20 >> 8) & 1,
          (v20 >> 9) & 1,
          (const struct FEATURE_LOGGED_TRAITS *)&v26,
          0,
          3);
      }
    }
  }
  v21 = v28;
  if ( v28 )
  {
    v28 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
  }
  return 0LL;
}
