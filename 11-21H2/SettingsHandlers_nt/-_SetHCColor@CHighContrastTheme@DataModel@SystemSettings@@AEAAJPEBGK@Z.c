/*
 * XREFs of ?_SetHCColor@CHighContrastTheme@DataModel@SystemSettings@@AEAAJPEBGK@Z @ 0x18006AFAC
 * Callers:
 *     ?SetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800693E0 (-SetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_GetHCColorIndex@CHighContrastTheme@DataModel@SystemSettings@@AEAAHPEBG@Z @ 0x18006A2D8 (-_GetHCColorIndex@CHighContrastTheme@DataModel@SystemSettings@@AEAAHPEBG@Z.c)
 *     ?_IsModified@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ @ 0x18006A5B8 (-_IsModified@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CHighContrastTheme::_SetHCColor(
        RTL_SRWLOCK *this,
        const WCHAR *a2,
        int a3)
{
  unsigned int v6; // ebp
  int HCColorIndex; // eax
  __int64 v8; // r12
  char IsModified; // r13
  char v10; // si
  unsigned int v11; // r8d
  unsigned int v12; // r8d
  unsigned int v13; // r8d

  v6 = -2147024809;
  HCColorIndex = SystemSettings::DataModel::CHighContrastTheme::_GetHCColorIndex(
                   (SystemSettings::DataModel::CHighContrastTheme *)this,
                   a2);
  v8 = HCColorIndex;
  if ( HCColorIndex >= 0 )
  {
    v6 = 0;
    IsModified = SystemSettings::DataModel::CHighContrastTheme::_IsModified(this);
    v10 = 0;
    AcquireSRWLockExclusive(this + 44);
    if ( LODWORD(this[v8 + 35].Ptr) != a3 )
    {
      v10 = 1;
      LODWORD(this[v8 + 35].Ptr) = a3;
    }
    if ( this != (RTL_SRWLOCK *)-352LL )
      ReleaseSRWLockExclusive(this + 44);
    if ( v10 )
      SystemSettings::DataModel::CSettingBase::OnValueChanged((SystemSettings::DataModel::CSettingBase *)this, a2, v11);
    if ( IsModified != SystemSettings::DataModel::CHighContrastTheme::_IsModified(this) )
    {
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)this,
        L"IsModified",
        v12);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)this,
        L"CanApply",
        v13);
    }
  }
  return v6;
}
