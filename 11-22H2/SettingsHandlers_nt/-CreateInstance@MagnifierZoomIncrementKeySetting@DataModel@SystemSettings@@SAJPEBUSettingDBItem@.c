/*
 * XREFs of ?CreateInstance@MagnifierZoomIncrementKeySetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180072D70
 * Callers:
 *     <none>
 * Callees:
 *     ??$Make@VMagnifierZoomIncrementKeySetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VMagnifierZoomIncrementKeySetting@DataModel@SystemSettings@@@12@XZ @ 0x180071F38 (--$Make@VMagnifierZoomIncrementKeySetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@Y.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::MagnifierZoomIncrementKeySetting::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // esi
  SystemSettings::DataModel::CInBoxATRegListSetting *v5; // rbx
  SystemSettings::DataModel::CInBoxATRegListSetting *v7; // [rsp+40h] [rbp+18h] BYREF

  v4 = -2147024882;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::MagnifierZoomIncrementKeySetting,>(&v7);
  v5 = v7;
  if ( v7 )
  {
    if ( a1 )
      *((_QWORD *)v7 + 11) = *((_QWORD *)a1 + 5);
    *((_QWORD *)v5 + 12) = a1;
    v4 = (**(__int64 (__fastcall ***)(SystemSettings::DataModel::CInBoxATRegListSetting *, GUID *, struct SystemSettings::DataModel::ISettingItem **))v5)(
           v5,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           a2);
  }
  if ( v5 )
    (*(void (__fastcall **)(SystemSettings::DataModel::CInBoxATRegListSetting *))(*(_QWORD *)v5 + 16LL))(v5);
  return v4;
}
