/*
 * XREFs of ?GetPillarStatusAndUpdateList@CWindowsDefenderSecurityCenterProviderCollection@DataModel@SystemSettings@@AEAAJPEAUIDashboard@@K@Z
 * Callers:
 *     ?PopulateShieldProviderInfoList@CWindowsDefenderSecurityCenterProviderCollection@DataModel@SystemSettings@@AEAAJXZ
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AddProviderInfoToList@CWindowsDefenderSecurityCenterProviderCollection@DataModel@SystemSettings@@AEAAJW4PillarHealth@@K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SystemSettings::DataModel::CWindowsDefenderSecurityCenterProviderCollection::GetPillarStatusAndUpdateList(
        SystemSettings::DataModel::CWindowsDefenderSecurityCenterProviderCollection *this,
        struct IDashboard *a2,
        unsigned int a3)
{
  int v5; // edx
  int v6; // eax
  int v7; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v11; // [rsp+38h] [rbp+10h] BYREF

  v11 = 0LL;
  if ( !a2 )
  {
    goto LABEL_2;
  }
  v6 = (*(__int64 (__fastcall **)(struct IDashboard *, _QWORD, __int64 *))(*(_QWORD *)a2 + 48LL))(a2, a3, &v11);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      368LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\defender\\defender.cpp",
      (const char *)(unsigned int)v6);
LABEL_2:
    v5 = 1;
    HIDWORD(v11) = 1;
    goto LABEL_6;
  }
  v5 = HIDWORD(v11);
LABEL_6:
  v7 = SystemSettings::DataModel::CWindowsDefenderSecurityCenterProviderCollection::AddProviderInfoToList(
         (__int64)this,
         v5,
         a3);
  v8 = v7;
  if ( v7 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    376LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\defender\\defender.cpp",
    (const char *)(unsigned int)v7);
  return v8;
}
