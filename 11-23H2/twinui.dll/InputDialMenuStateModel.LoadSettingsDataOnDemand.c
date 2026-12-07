/*
 * XREFs of ?LoadSettingsDataOnDemand@InputDialMenuStateModel@@QEAAJXZ
 * Callers:
 *     ?EnsureDelaySettingsDataLoadInvoked@CInputDialExperienceManager@@AEAAXXZ
 * Callees:
 *     ?LoadSettingsDataOnDemand@AppCustomizedMenuMap@@QEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall InputDialMenuStateModel::LoadSettingsDataOnDemand(InputDialMenuStateModel *this)
{
  int SettingsDataOnDemand; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *((_BYTE *)this + 337) = 1;
  SettingsDataOnDemand = AppCustomizedMenuMap::LoadSettingsDataOnDemand((InputDialMenuStateModel *)((char *)this + 8));
  v2 = SettingsDataOnDemand;
  if ( SettingsDataOnDemand >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1483LL,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    (const char *)(unsigned int)SettingsDataOnDemand);
  return v2;
}
