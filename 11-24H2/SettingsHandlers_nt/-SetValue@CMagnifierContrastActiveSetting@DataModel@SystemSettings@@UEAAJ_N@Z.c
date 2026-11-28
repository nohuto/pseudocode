/*
 * XREFs of ?SetValue@CMagnifierContrastActiveSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800B1750
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E0F0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DFDC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SystemSettings::DataModel::GetMagnifierContrastTheme @ 0x1800AEA34 (SystemSettings--DataModel--GetMagnifierContrastTheme.c)
 *     ?PerformOperation@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAVCHighContrastTheme@23@W4EThemeOperation@23@@Z @ 0x1800B05C8 (-PerformOperation@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAVCHighContrastTheme@23@W.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CTSM@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800B2EDC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_CTSM@@@details@wil@@QEAA_NW4Repor.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CMagnifierContrastActiveSetting::SetValue(
        SystemSettings::DataModel::CMagnifierContrastActiveSetting *this,
        char a2)
{
  const char *v4; // r9
  __int64 result; // rax
  __int64 v6; // rdx
  int MagnifierContrastTheme; // eax
  int v8; // eax
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v11; // [rsp+40h] [rbp+18h] BYREF

  try
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_CTSM>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_CTSM>::GetImpl'::`2'::impl);
    if ( (*(unsigned __int8 (__fastcall **)(SystemSettings::DataModel::CMagnifierContrastActiveSetting *))(*(_QWORD *)this + 264LL))(this) == a2 )
    {
      result = 0LL;
    }
    else
    {
      v6 = 0LL;
      v11 = 0LL;
      if ( a2 )
      {
        MagnifierContrastTheme = SystemSettings::DataModel::GetMagnifierContrastTheme(&v11);
        if ( MagnifierContrastTheme < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            1367LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
            (const char *)(unsigned int)MagnifierContrastTheme,
            v9);
        v6 = v11;
      }
      v8 = SystemSettings::DataModel::CHighContrastHelper::PerformOperation((RTL_SRWLOCK *)&off_1803F60B0, v6, 3);
      if ( v8 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1371LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
          (const char *)(unsigned int)v8,
          v9);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x55E,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
                           v4);
  }
  return result;
}
