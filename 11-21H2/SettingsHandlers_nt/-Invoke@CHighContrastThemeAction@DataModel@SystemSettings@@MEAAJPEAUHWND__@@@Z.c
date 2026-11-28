/*
 * XREFs of ?Invoke@CHighContrastThemeAction@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180068B50
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z @ 0x180065564 (--$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@-$CSingletonHelper@W4EThemeOperation@Dat.c)
 *     ?GetHCThemeById@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEBGPEAPEAVCHighContrastTheme@23@@Z @ 0x18006716C (-GetHCThemeById@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEBGPEAPEAVCHighContrastTheme.c)
 *     ?PerformOperation@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAVCHighContrastTheme@23@W4EThemeOperation@23@@Z @ 0x180068ED0 (-PerformOperation@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAVCHighContrastTheme@23@W.c)
 *     ?ResetAndReloadHCThemeList@CHighContrastHelper@DataModel@SystemSettings@@QEAAXXZ @ 0x180069228 (-ResetAndReloadHCThemeList@CHighContrastHelper@DataModel@SystemSettings@@QEAAXXZ.c)
 *     ?SaveOrDiscardChanges@CHighContrastTheme@DataModel@SystemSettings@@QEAAJ_N@Z @ 0x180069270 (-SaveOrDiscardChanges@CHighContrastTheme@DataModel@SystemSettings@@QEAAJ_N@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CHighContrastThemeAction::Invoke(const WCHAR **this, HWND a2)
{
  int HCThemeById; // eax
  SystemSettings::DataModel::CHighContrastHelper *v4; // rcx
  unsigned int v5; // edi
  struct SystemSettings::DataModel::CHighContrastTheme *v6; // rbx
  int v7; // eax
  int v8; // eax
  int v10; // [rsp+40h] [rbp+8h] BYREF
  struct SystemSettings::DataModel::CHighContrastTheme *v11; // [rsp+50h] [rbp+18h] BYREF
  unsigned int *v12; // [rsp+58h] [rbp+20h] BYREF

  v11 = 0LL;
  HCThemeById = SystemSettings::DataModel::CHighContrastHelper::GetHCThemeById(
                  (SystemSettings::DataModel::CHighContrastHelper *)this,
                  this[27],
                  &v11);
  v5 = HCThemeById;
  v6 = v11;
  if ( HCThemeById < 0 )
  {
    if ( HCThemeById == -2147024809 )
    {
      SystemSettings::DataModel::CHighContrastHelper::ResetAndReloadHCThemeList(v4);
      v5 = 0;
    }
  }
  else
  {
    v7 = *((_DWORD *)this + 56);
    if ( v7 == 2 )
      v8 = SystemSettings::DataModel::CHighContrastHelper::PerformOperation(&off_180333650, v11, 5LL);
    else
      v8 = SystemSettings::DataModel::CHighContrastTheme::SaveOrDiscardChanges(v11, v7 != 0);
    v5 = v8;
    if ( v8 >= 0 )
    {
      v10 = 3;
      v12 = (unsigned int *)&v10;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
        (__int64)&off_180333650,
        &v12);
    }
  }
  if ( v6 )
    (*(void (__fastcall **)(struct SystemSettings::DataModel::CHighContrastTheme *))(*(_QWORD *)v6 + 16LL))(v6);
  return v5;
}
