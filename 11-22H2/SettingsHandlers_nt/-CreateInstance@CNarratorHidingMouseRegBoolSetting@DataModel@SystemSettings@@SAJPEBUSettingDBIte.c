/*
 * XREFs of ?CreateInstance@CNarratorHidingMouseRegBoolSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180078870
 * Callers:
 *     <none>
 * Callees:
 *     ??$Make@VCNarratorHidingMouseRegBoolSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCNarratorHidingMouseRegBoolSetting@DataModel@SystemSettings@@@12@XZ @ 0x180073FA8 (--$Make@VCNarratorHidingMouseRegBoolSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorHidingMouseRegBoolSetting::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // esi
  SystemSettings::DataModel::CInBoxATRegBoolSetting *v5; // rbx
  SystemSettings::DataModel::CInBoxATRegBoolSetting *v7; // [rsp+40h] [rbp+18h] BYREF

  v4 = -2147024882;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CNarratorHidingMouseRegBoolSetting,>(&v7);
  v5 = v7;
  if ( v7 )
  {
    if ( a1 )
      *((_QWORD *)v7 + 11) = *((_QWORD *)a1 + 5);
    *((_QWORD *)v5 + 12) = a1;
    v4 = (**(__int64 (__fastcall ***)(SystemSettings::DataModel::CInBoxATRegBoolSetting *, GUID *, struct SystemSettings::DataModel::ISettingItem **))v5)(
           v5,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           a2);
  }
  if ( v5 )
    (*(void (__fastcall **)(SystemSettings::DataModel::CInBoxATRegBoolSetting *))(*(_QWORD *)v5 + 16LL))(v5);
  return v4;
}
