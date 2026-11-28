/*
 * XREFs of ?SetValue@CHighContrastActiveSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180069D90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028D70 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetSelectedHCTheme@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAPEAVCHighContrastTheme@23@@Z @ 0x1800687A4 (-GetSelectedHCTheme@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAPEAVCHighContrastTheme.c)
 *     ?PerformOperation@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAVCHighContrastTheme@23@W4EThemeOperation@23@@Z @ 0x180069588 (-PerformOperation@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAVCHighContrastTheme@23@W.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CHighContrastActiveSetting::SetValue(
        SystemSettings::DataModel::CHighContrastActiveSetting *this,
        char a2)
{
  RTL_SRWLOCK *v3; // rcx
  const char *v4; // r9
  __int64 result; // rax
  struct SystemSettings::DataModel::CHighContrastTheme *v6; // rdx
  int SelectedHCTheme; // eax
  int v8; // eax
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct SystemSettings::DataModel::CHighContrastTheme *v11; // [rsp+30h] [rbp+8h] BYREF

  try
  {
    if ( (*(unsigned __int8 (__fastcall **)(SystemSettings::DataModel::CHighContrastActiveSetting *))(*(_QWORD *)this + 264LL))(this) == a2 )
    {
      result = 0LL;
    }
    else
    {
      v6 = 0LL;
      v11 = 0LL;
      if ( a2 )
      {
        SelectedHCTheme = SystemSettings::DataModel::CHighContrastHelper::GetSelectedHCTheme(v3, &v11);
        if ( SelectedHCTheme < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            1041LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
            (const char *)(unsigned int)SelectedHCTheme,
            v9);
        v6 = v11;
      }
      v8 = SystemSettings::DataModel::CHighContrastHelper::PerformOperation(
             (RTL_SRWLOCK *)&qword_180383F30,
             (__int64)v6,
             3);
      if ( v8 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1045LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
          (const char *)(unsigned int)v8,
          v9);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x418,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
                           v4);
  }
  return result;
}
