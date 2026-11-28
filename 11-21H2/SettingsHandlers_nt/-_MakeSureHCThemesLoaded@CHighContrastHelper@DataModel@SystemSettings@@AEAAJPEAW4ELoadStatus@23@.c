/*
 * XREFs of ?_MakeSureHCThemesLoaded@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAW4ELoadStatus@23@@Z @ 0x18006ABE4
 * Callers:
 *     ?GetHighContrastList@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@Z @ 0x180067260 (-GetHighContrastList@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAV-$AgileObservableVec.c)
 *     ?GetSelectedHCTheme@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAPEAVCHighContrastTheme@23@@Z @ 0x180067B98 (-GetSelectedHCTheme@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAPEAVCHighContrastTheme.c)
 *     ?GetValue@CHighContrast@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180067C60 (-GetValue@CHighContrast@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ?PerformOperation@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAVCHighContrastTheme@23@W4EThemeOperation@23@@Z @ 0x180068ED0 (-PerformOperation@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAVCHighContrastTheme@23@W.c)
 * Callees:
 *     ?PerformOperation@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAVCHighContrastTheme@23@W4EThemeOperation@23@@Z @ 0x180068ED0 (-PerformOperation@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAVCHighContrastTheme@23@W.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CHighContrastHelper::_MakeSureHCThemesLoaded(
        RTL_SRWLOCK *this,
        enum SystemSettings::DataModel::ELoadStatus *a2)
{
  unsigned int v4; // ebp
  char v5; // r15
  RTL_SRWLOCK *v6; // rdi
  RTL_SRWLOCK *v7; // rbx

  v4 = 0;
  v5 = 0;
  v6 = this + 38;
  AcquireSRWLockExclusive(this + 38);
  v7 = v6;
  if ( !LODWORD(this[25].Ptr) )
  {
    v5 = 1;
    LODWORD(this[25].Ptr) = 1;
    this[27].Ptr = 0LL;
    this[26].Ptr = 0LL;
  }
  if ( v6 )
  {
    ReleaseSRWLockExclusive(v6);
    v7 = 0LL;
  }
  if ( v5 )
    v4 = SystemSettings::DataModel::CHighContrastHelper::PerformOperation(this, 0LL, 1);
  if ( a2 )
  {
    AcquireSRWLockShared(v6);
    *(_DWORD *)a2 = this[25].Ptr;
    if ( v6 )
      ReleaseSRWLockShared(v6);
  }
  if ( v7 )
    ReleaseSRWLockExclusive(v7);
  return v4;
}
