/*
 * XREFs of ?Evaluate@DefenderHero@WindowsDefender@SystemSettings@@IEAAJXZ @ 0x180230284
 * Callers:
 *     ??$MakeAndInitialize@VDefenderHero@WindowsDefender@SystemSettings@@UISettingItem@DataModel@3@AEAPEBUSettingDBItem@53@@Details@WRL@Microsoft@@YAJPEAPEAUISettingItem@DataModel@SystemSettings@@AEAPEBUSettingDBItem@45@@Z @ 0x180230090 (--$MakeAndInitialize@VDefenderHero@WindowsDefender@SystemSettings@@UISettingItem@DataModel@3@AEA.c)
 *     ?GetNamedValue@DefenderHero@WindowsDefender@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1802304A0 (-GetNamedValue@DefenderHero@WindowsDefender@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspecta.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180039260 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E0F0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x1800581E4 (--$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DE1C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800980EC (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_L1_Privacy_Settings_Redesign@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180117C98 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_L1_Privacy_Settings_Redesign@@@de.c)
 *     ?GetPillarHealth@DefenderHero@WindowsDefender@SystemSettings@@AEAAJPEAUIDashboard@@PEAUIManagementShield@@KKPEAW4PillarHealth@@@Z @ 0x1802305C4 (-GetPillarHealth@DefenderHero@WindowsDefender@SystemSettings@@AEAAJPEAUIDashboard@@PEAUIManageme.c)
 *     ?InitializeDashboard@DefenderHero@WindowsDefender@SystemSettings@@AEAAJAEAV?$ComPtr@UIDashboard@@@WRL@Microsoft@@AEAV?$ComPtr@UIManagementShield@@@56@@Z @ 0x1802306F0 (-InitializeDashboard@DefenderHero@WindowsDefender@SystemSettings@@AEAAJAEAV-$ComPtr@UIDashboard@.c)
 *     ?MapWorstToResource@DefenderHero@WindowsDefender@SystemSettings@@CAPEBGW4PillarHealth@@@Z @ 0x1802308E4 (-MapWorstToResource@DefenderHero@WindowsDefender@SystemSettings@@CAPEBGW4PillarHealth@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::WindowsDefender::DefenderHero::Evaluate(HSTRING *this)
{
  int v2; // ebx
  __int64 v3; // rcx
  unsigned int v4; // esi
  struct IDashboard *v5; // rdi
  unsigned int *i; // r14
  unsigned __int16 *v7; // rsi
  unsigned __int16 **v8; // r8
  int ResourceStringById; // eax
  __int64 v10; // rdx
  int v11; // edi
  __int64 (__fastcall *v12)(HSTRING *, __int64); // rax
  int v13; // edi
  __int64 v14; // rdx
  wil::details::runtime_init_wrapper *v15; // rcx
  wil::details::runtime_init_wrapper *v17; // rcx
  unsigned __int16 v18[4]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v19; // [rsp+38h] [rbp-18h]
  __int64 v20; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  unsigned __int16 *v22; // [rsp+90h] [rbp+40h] BYREF
  int v23; // [rsp+98h] [rbp+48h]
  struct IManagementShield *v24; // [rsp+A0h] [rbp+50h] BYREF
  struct IDashboard *v25; // [rsp+A8h] [rbp+58h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_L1_Privacy_Settings_Redesign>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_L1_Privacy_Settings_Redesign>::GetImpl'::`2'::impl);
  v2 = RoInitialize(1LL);
  v23 = v2;
  v25 = 0LL;
  v24 = 0LL;
  SystemSettings::WindowsDefender::DefenderHero::InitializeDashboard(v3, &v25, &v24);
  v4 = 2;
  v5 = v25;
  if ( v25 )
  {
    LODWORD(v22) = 0;
    (*(void (__fastcall **)(struct IDashboard *, __int64, unsigned __int16 **))(*(_QWORD *)v25 + 40LL))(
      v25,
      2172LL,
      &v22);
  }
  for ( i = (unsigned int *)&unk_180384FF0; i != (unsigned int *)&GUID_dfd80d65_d501_43b2_a8ff_86617bd81ea7; i += 2 )
  {
    LODWORD(v22) = 1;
    SystemSettings::WindowsDefender::DefenderHero::GetPillarHealth(
      (SystemSettings::WindowsDefender::DefenderHero *)&v22,
      v5,
      v24,
      *i,
      i[1],
      (enum PillarHealth *)&v22);
    if ( (_DWORD)v22 == 8 )
    {
      v4 = 8;
      break;
    }
    if ( (_DWORD)v22 == 4 && v4 == 2 )
      v4 = 4;
  }
  v7 = (unsigned __int16 *)SystemSettings::WindowsDefender::DefenderHero::MapWorstToResource(v4);
  v22 = v7;
  Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(this + 26, (const unsigned __int16 **)&v22);
  *(_QWORD *)v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v18);
  v19 = -1LL;
  v20 = -1LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v7, v18, v8);
  v11 = ResourceStringById;
  if ( ResourceStringById < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      162LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\defender\\defenderhero.cpp",
      (const char *)(unsigned int)ResourceStringById);
  v12 = (__int64 (__fastcall *)(HSTRING *, __int64))*((_QWORD *)*this + 27);
  if ( v11 < 0 )
  {
    LOBYTE(v10) = v7 != 0LL;
    v13 = v12(this, v10);
    if ( v13 < 0 )
    {
      v14 = 168LL;
      goto LABEL_16;
    }
  }
  else
  {
    LOBYTE(v10) = *(_QWORD *)v18 != 0LL;
    v13 = v12(this, v10);
    if ( v13 < 0 )
    {
      v14 = 164LL;
LABEL_16:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\defender\\defenderhero.cpp",
        (const char *)(unsigned int)v13);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v18);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
      if ( v2 >= 0 )
        RoUninitialize(v15);
      return (unsigned int)v13;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v18);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
  if ( v2 >= 0 )
    RoUninitialize(v17);
  return 0LL;
}
