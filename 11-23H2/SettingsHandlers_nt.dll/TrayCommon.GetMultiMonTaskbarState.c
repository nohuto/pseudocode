/*
 * XREFs of ?GetMultiMonTaskbarState@TrayCommon@@YA?AW4MultiMonTaskbarState@1@XZ
 * Callers:
 *     ?get_IsEnabled@MultimonEnabled@Taskbar@SystemSettings@@UEAAJPEAE@Z
 *     ?GetValue@MultimonEnabled@Taskbar@SystemSettings@@UEAA_NXZ
 *     ?IsMultimonTaskbarEnabled@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ
 * Callees:
 *     SHRegGetUSDWORDW
 */

__int64 TrayCommon::GetMultiMonTaskbarState()
{
  unsigned int v0; // ebx
  const CHAR *v1; // rdx

  v0 = 0;
  if ( GetSystemMetrics(80) > 1 )
  {
    if ( SHWindowsPolicy(&POLID_TaskbarNoMultimon, v1) )
    {
      return 1;
    }
    v0 = 2;
    if ( (unsigned int)SHRegGetUSDWORDW(
                         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                         L"MMTaskbarEnabled",
                         1u) != 1 )
    {
      return 1;
    }
  }
  return v0;
}
