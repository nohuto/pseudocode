/*
 * XREFs of ?_MakeSureThemeLoaded@CHighContrastTheme@DataModel@SystemSettings@@AEAAJXZ @ 0x18006ACE0
 * Callers:
 *     ?GetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800675C0 (-GetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectabl.c)
 *     ?SetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800693E0 (-SetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@.c)
 * Callees:
 *     ?PerformOperation@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAVCHighContrastTheme@23@W4EThemeOperation@23@@Z @ 0x180068ED0 (-PerformOperation@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAVCHighContrastTheme@23@W.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CHighContrastTheme::_MakeSureThemeLoaded(RTL_SRWLOCK *this)
{
  unsigned int v2; // ebx
  char v3; // bp
  RTL_SRWLOCK *v4; // rdi

  v2 = 0;
  v3 = 0;
  v4 = this + 44;
  AcquireSRWLockExclusive(this + 44);
  if ( !LODWORD(this[43].Ptr) )
  {
    v3 = 1;
    LODWORD(this[43].Ptr) = 1;
  }
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
  if ( v3 )
    return (unsigned int)SystemSettings::DataModel::CHighContrastHelper::PerformOperation(
                           (RTL_SRWLOCK *)&off_180333650,
                           (__int64)this,
                           2);
  return v2;
}
