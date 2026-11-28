/*
 * XREFs of ?GetValue@MultiTaskingSnapPivotModel@MultiTasking@SystemSettings@@UEAA_NXZ @ 0x1801C83F0
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureSettingsCache@AeroSnapSingleton@MultiTasking@SystemSettings@@QEAAJXZ @ 0x1801C733C (-EnsureSettingsCache@AeroSnapSingleton@MultiTasking@SystemSettings@@QEAAJXZ.c)
 *     SHRegGetUSDWORDW @ 0x180215250 (SHRegGetUSDWORDW.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

bool __fastcall SystemSettings::MultiTasking::MultiTaskingSnapPivotModel::GetValue(
        SystemSettings::MultiTasking::MultiTaskingSnapPivotModel *this)
{
  int v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  if ( (int)SystemSettings::MultiTasking::AeroSnapSingleton::EnsureSettingsCache(this) >= 0 )
    (*(void (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)&stru_18038A478.Data1 + 40LL))(
      *(_QWORD *)&stru_18038A478.Data1,
      7LL,
      &v2);
  return (unsigned int)SHRegGetUSDWORDW(
                         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                         L"SnapPivotModel") == 1;
}
