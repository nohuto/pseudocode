/*
 * XREFs of ?Invoke@CHighContrastThemeAction@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800B0230
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z @ 0x180022D04 (--$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@-$CSingletonHelper@W4EThemeOperation@Dat.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E0F0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetHCThemeById@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEBGPEAPEAVCHighContrastTheme@23@@Z @ 0x1800AE4FC (-GetHCThemeById@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEBGPEAPEAVCHighContrastTheme.c)
 *     ?PerformOperation@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAVCHighContrastTheme@23@W4EThemeOperation@23@@Z @ 0x1800B05C8 (-PerformOperation@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAVCHighContrastTheme@23@W.c)
 *     ?ResetAndReloadHCThemeList@CHighContrastHelper@DataModel@SystemSettings@@QEAAXXZ @ 0x1800B0E34 (-ResetAndReloadHCThemeList@CHighContrastHelper@DataModel@SystemSettings@@QEAAXXZ.c)
 *     ?SaveOrDiscardChanges@CHighContrastTheme@DataModel@SystemSettings@@QEAAJ_N@Z @ 0x1800B0F54 (-SaveOrDiscardChanges@CHighContrastTheme@DataModel@SystemSettings@@QEAAJ_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CHighContrastThemeAction::Invoke(const WCHAR **this, HWND a2)
{
  RTL_SRWLOCK *v3; // rcx
  int HCThemeById; // eax
  SystemSettings::DataModel::CHighContrastHelper *v5; // rcx
  unsigned int v6; // ebx
  int v7; // eax
  int v8; // eax
  int v10; // [rsp+30h] [rbp+8h] BYREF
  struct SystemSettings::DataModel::CHighContrastTheme *v11; // [rsp+40h] [rbp+18h] BYREF
  unsigned int *v12; // [rsp+48h] [rbp+20h] BYREF

  v11 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  HCThemeById = SystemSettings::DataModel::CHighContrastHelper::GetHCThemeById(v3, this[27], &v11);
  v6 = HCThemeById;
  if ( HCThemeById < 0 )
  {
    if ( HCThemeById == -2147024809 )
    {
      SystemSettings::DataModel::CHighContrastHelper::ResetAndReloadHCThemeList(v5);
      v6 = 0;
    }
  }
  else
  {
    v7 = *((_DWORD *)this + 56);
    if ( v7 == 2 )
      v8 = SystemSettings::DataModel::CHighContrastHelper::PerformOperation(&off_1803F60B0, v11, 5LL);
    else
      v8 = SystemSettings::DataModel::CHighContrastTheme::SaveOrDiscardChanges(v11, v7 != 0);
    v6 = v8;
    if ( v8 >= 0 )
    {
      v10 = 3;
      v12 = (unsigned int *)&v10;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
        (_RTL_CRITICAL_SECTION *)&off_1803F60B0,
        &v12);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  return v6;
}
