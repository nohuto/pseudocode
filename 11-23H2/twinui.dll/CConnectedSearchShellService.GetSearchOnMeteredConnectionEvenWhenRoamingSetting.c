/*
 * XREFs of ?GetSearchOnMeteredConnectionEvenWhenRoamingSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z
 * Callers:
 *     ?WebBlockedByPolicy@CConnectedSearchShellService@@UEAAJPEAH@Z
 * Callees:
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ
 *     ?GetSearchOnMeteredConnectionEvenWhenRoaming@CSettingsManager@@QEAAJPEA_NPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z
 */

__int64 __fastcall CConnectedSearchShellService::GetSearchOnMeteredConnectionEvenWhenRoamingSetting(
        CConnectedSearchShellService *this,
        int *a2,
        enum SETTINGS_ENFORCEMENT_LEVEL *a3)
{
  int SearchOnMeteredConnectionEvenWhenRoaming; // r8d
  RTL_SRWLOCK *v7; // rcx
  bool v9; // [rsp+30h] [rbp+8h] BYREF
  int v10; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0;
  if ( a3 )
  {
    *(_DWORD *)a3 = 0;
  }
  SearchOnMeteredConnectionEvenWhenRoaming = CConnectedSearchShellService::_EnsureSettingsInitialized((CConnectedSearchShellService *)((char *)this - 136));
  if ( SearchOnMeteredConnectionEvenWhenRoaming >= 0 )
  {
    v7 = (RTL_SRWLOCK *)*((_QWORD *)this + 65);
    v10 = 0;
    SearchOnMeteredConnectionEvenWhenRoaming = CSettingsManager::GetSearchOnMeteredConnectionEvenWhenRoaming(
                                                 v7,
                                                 &v9,
                                                 (enum SETTINGS_ENFORCEMENT_LEVEL *)&v10);
    if ( SearchOnMeteredConnectionEvenWhenRoaming >= 0 )
    {
      *a2 = v9;
      if ( a3 )
      {
        *(_DWORD *)a3 = v10;
      }
    }
  }
  return (unsigned int)SearchOnMeteredConnectionEvenWhenRoaming;
}
