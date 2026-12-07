/*
 * XREFs of ??$MakeAndInitialize@VCQuickMachineRecoveryRetryInterval@DataModel@SystemSettings@@UISettingItem@23@AEAPEBUSettingDBItem@23@@Details@WRL@Microsoft@@YAJPEAPEAUISettingItem@DataModel@SystemSettings@@AEAPEBUSettingDBItem@45@@Z
 * Callers:
 *     ?CreateInstance@CQuickMachineRecoveryRetryInterval@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z
 * Callees:
 *     ??0CQuickMachineRecoveryRetryInterval@DataModel@SystemSettings@@QEAA@XZ
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?GetInitResultWait@?$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ
 *     ?Register@?$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::CQuickMachineRecoveryRetryInterval,SystemSettings::DataModel::ISettingItem,SystemSettings::DataModel::SettingDBItem const * &>(
        _QWORD *a1,
        __int64 *a2)
{
  void *v4; // rax
  unsigned int v5; // ebx
  SystemSettings::DataModel::CQuickMachineRecoveryRetryInterval *v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  int InitResultWait; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void *v12; // [rsp+40h] [rbp+8h] BYREF
  SystemSettings::DataModel::CQuickMachineRecoveryRetryInterval *v13; // [rsp+50h] [rbp+18h]
  void *v14; // [rsp+58h] [rbp+20h]

  *a1 = 0LL;
  v4 = operator new(248LL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v4;
  v13 = (SystemSettings::DataModel::CQuickMachineRecoveryRetryInterval *)v4;
  if ( v4 )
  {
    v14 = v4;
    v6 = SystemSettings::DataModel::CQuickMachineRecoveryRetryInterval::CQuickMachineRecoveryRetryInterval((SystemSettings::DataModel::CQuickMachineRecoveryRetryInterval *)v4);
    v13 = v6;
    v12 = 0LL;
    v7 = *a2;
    v8 = *(_QWORD *)(*a2 + 40);
    *((_QWORD *)v6 + 11) = v8;
    *((_QWORD *)v6 + 12) = v7;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardSettings>::Register(
      *(char **)(v8 + 24),
      (__int64)v6 + 208);
    InitResultWait = SystemSettings::DataModel::CSingletonHelper<int>::GetInitResultWait(*(_QWORD *)(*((_QWORD *)v6 + 11) + 24LL));
    v5 = InitResultWait;
    if ( InitResultWait >= 0 )
    {
      v5 = (**(__int64 (__fastcall ***)(SystemSettings::DataModel::CQuickMachineRecoveryRetryInterval *, GUID *, _QWORD *))v6)(
             v6,
             &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
             a1);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        381LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\quickmachinerecovery.cpp",
        (const char *)(unsigned int)InitResultWait);
    }
    (*(void (__fastcall **)(SystemSettings::DataModel::CQuickMachineRecoveryRetryInterval *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v12);
  return v5;
}
