/*
 * XREFs of ??$MakeAndInitialize@VCQuickMachineRecoveryAutoRemediation@DataModel@SystemSettings@@UISettingItem@23@AEAPEBUSettingDBItem@23@@Details@WRL@Microsoft@@YAJPEAPEAUISettingItem@DataModel@SystemSettings@@AEAPEBUSettingDBItem@45@@Z @ 0x1800EECE0
 * Callers:
 *     ?CreateInstance@CQuickMachineRecoveryAutoRemediation@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800EFDA0 (-CreateInstance@CQuickMachineRecoveryAutoRemediation@DataModel@SystemSettings@@SAJPEBUSettingDBI.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18000FA6C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180024AE0 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     ??0CQuickMachineRecoveryAutoRemediation@DataModel@SystemSettings@@QEAA@XZ @ 0x1800EF468 (--0CQuickMachineRecoveryAutoRemediation@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CQuickMachineRecoveryAutoRemediation@DataModel@SystemSettings@@QEAAJPEBUSettingDBItem@23@@Z @ 0x1800F1420 (-RuntimeClassInitialize@CQuickMachineRecoveryAutoRemediation@DataModel@SystemSettings@@QEAAJPEBU.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::CQuickMachineRecoveryAutoRemediation,SystemSettings::DataModel::ISettingItem,SystemSettings::DataModel::SettingDBItem const * &>(
        _QWORD *a1,
        const struct SystemSettings::DataModel::SettingDBItem **a2)
{
  void *v4; // rax
  int v5; // edi
  SystemSettings::DataModel::CQuickMachineRecoveryAutoRemediation *v6; // rbx
  void *v8; // [rsp+30h] [rbp+8h] BYREF
  SystemSettings::DataModel::CQuickMachineRecoveryAutoRemediation *v9; // [rsp+40h] [rbp+18h]

  *a1 = 0LL;
  v4 = operator new(0xF8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v4;
  v9 = (SystemSettings::DataModel::CQuickMachineRecoveryAutoRemediation *)v4;
  if ( v4 )
  {
    v6 = (SystemSettings::DataModel::CQuickMachineRecoveryAutoRemediation *)SystemSettings::DataModel::CQuickMachineRecoveryAutoRemediation::CQuickMachineRecoveryAutoRemediation((SystemSettings::DataModel::CQuickMachineRecoveryAutoRemediation *)v4);
    v9 = v6;
    v8 = 0LL;
    v5 = SystemSettings::DataModel::CQuickMachineRecoveryAutoRemediation::RuntimeClassInitialize(v6, *a2);
    if ( v5 >= 0 )
    {
      v5 = (**(__int64 (__fastcall ***)(SystemSettings::DataModel::CQuickMachineRecoveryAutoRemediation *, GUID *, _QWORD *))v6)(
             v6,
             &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
             a1);
      (*(void (__fastcall **)(SystemSettings::DataModel::CQuickMachineRecoveryAutoRemediation *))(*(_QWORD *)v6 + 16LL))(v6);
    }
    else if ( v6 )
    {
      (*(void (__fastcall **)(SystemSettings::DataModel::CQuickMachineRecoveryAutoRemediation *))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v8);
  return (unsigned int)v5;
}
