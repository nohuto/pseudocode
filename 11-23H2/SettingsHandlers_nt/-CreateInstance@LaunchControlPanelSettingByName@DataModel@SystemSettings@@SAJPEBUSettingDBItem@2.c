/*
 * XREFs of ?CreateInstance@LaunchControlPanelSettingByName@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1801B77B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Make@VLaunchControlPanelSettingByName@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VLaunchControlPanelSettingByName@DataModel@SystemSettings@@@12@XZ @ 0x1801B76B0 (--$Make@VLaunchControlPanelSettingByName@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::LaunchControlPanelSettingByName::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // esi
  _QWORD *v5; // rbx
  _QWORD *v7; // [rsp+40h] [rbp+18h] BYREF

  v4 = -2147024882;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::LaunchControlPanelSettingByName,>(&v7);
  v5 = v7;
  if ( v7 )
  {
    if ( a1 )
      v7[11] = *((_QWORD *)a1 + 5);
    v5[12] = a1;
    v4 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, struct SystemSettings::DataModel::ISettingItem **))*v5)(
           v5,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           a2);
  }
  if ( v5 )
    (*(void (__fastcall **)(_QWORD *))(*v5 + 16LL))(v5);
  return v4;
}
