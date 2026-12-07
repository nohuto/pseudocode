/*
 * XREFs of ?IsDeviceConvertible@TabletModeHelpers@@YA_NXZ
 * Callers:
 *     ?InitializeTabTipAdapter@TouchKeyboardExperienceManager@@AEAAJXZ
 * Callees:
 *     ?HasConvertibleSlateModeChanged@TabletModeHelpers@@YA_NXZ
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 */

bool __fastcall TabletModeHelpers::IsDeviceConvertible(
        TabletModeHelpers *this,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  TabletModeHelpers *v4; // rcx
  unsigned int v5; // r9d
  int v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = 0;
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_CURRENT_USER,
              L"System\\CurrentControlSet\\Control\\PriorityControl",
              L"ConvertibleChassis",
              a4,
              &v7) >= 0
    && v7
    || TabletModeHelpers::HasConvertibleSlateModeChanged(v4) )
  {
    return 1;
  }
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
              L"DeviceConvertible",
              v5,
              &v7) < 0 )
  {
    return 0;
  }
  return v7 != 0;
}
