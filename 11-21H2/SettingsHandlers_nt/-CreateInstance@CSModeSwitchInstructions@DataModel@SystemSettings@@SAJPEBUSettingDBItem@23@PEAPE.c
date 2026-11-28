/*
 * XREFs of ?CreateInstance@CSModeSwitchInstructions@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180091D10
 * Callers:
 *     <none>
 * Callees:
 *     ??$Make@VCSModeSwitchInstructions@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSModeSwitchInstructions@DataModel@SystemSettings@@@12@XZ @ 0x1800913E8 (--$Make@VCSModeSwitchInstructions@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$Co.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSModeSwitchInstructions::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // edi
  SystemSettings::DataModel::CSModeDisplayStringSetting *v5; // rcx
  SystemSettings::DataModel::CSModeDisplayStringSetting *v7; // [rsp+40h] [rbp+18h] BYREF

  v4 = -2147024882;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CSModeSwitchInstructions,>(&v7);
  v5 = v7;
  if ( v7 )
  {
    if ( a1 )
    {
      *((_QWORD *)v7 + 11) = *((_QWORD *)a1 + 5);
      v5 = v7;
    }
    *((_QWORD *)v5 + 12) = a1;
    v4 = (**(__int64 (__fastcall ***)(SystemSettings::DataModel::CSModeDisplayStringSetting *, GUID *, struct SystemSettings::DataModel::ISettingItem **))v7)(
           v7,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           a2);
    v5 = v7;
  }
  if ( v5 )
  {
    v7 = 0LL;
    (*(void (__fastcall **)(SystemSettings::DataModel::CSModeDisplayStringSetting *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v4;
}
