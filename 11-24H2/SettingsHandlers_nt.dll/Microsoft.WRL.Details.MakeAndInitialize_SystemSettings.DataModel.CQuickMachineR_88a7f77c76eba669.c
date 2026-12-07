/*
 * XREFs of ??$MakeAndInitialize@VCQuickMachineRecoveryAutoRemediation@DataModel@SystemSettings@@UISettingItem@23@AEAPEBUSettingDBItem@23@@Details@WRL@Microsoft@@YAJPEAPEAUISettingItem@DataModel@SystemSettings@@AEAPEBUSettingDBItem@45@@Z
 * Callers:
 *     ?CreateInstance@CQuickMachineRecoveryAutoRemediation@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z
 * Callees:
 *     ??0CQuickMachineRecoveryAutoRemediation@DataModel@SystemSettings@@QEAA@XZ
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?GetInitResultWait@?$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ
 *     ?Register@?$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::CQuickMachineRecoveryAutoRemediation,SystemSettings::DataModel::ISettingItem,SystemSettings::DataModel::SettingDBItem const * &>(
        _QWORD *a1,
        __int64 a2)
{
  RTL_SRWLOCK *v4; // rax
  unsigned int v5; // ebx
  RTL_SRWLOCK *v6; // rdi
  void *v7; // rdx
  char **v8; // rcx
  int InitResultWait; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  RTL_SRWLOCK *v12; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v13; // [rsp+50h] [rbp+18h]
  RTL_SRWLOCK *v14; // [rsp+58h] [rbp+20h]

  *a1 = 0LL;
  v4 = (RTL_SRWLOCK *)operator new(248LL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v4;
  v13 = v4;
  if ( v4 )
  {
    v14 = v4;
    v6 = SystemSettings::DataModel::CQuickMachineRecoveryAutoRemediation::CQuickMachineRecoveryAutoRemediation(v4);
    v13 = v6;
    v12 = 0LL;
    v7 = *(void **)a2;
    v8 = *(char ***)(*(_QWORD *)a2 + 40LL);
    v6[11].Ptr = v8;
    v6[12].Ptr = v7;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardSettings>::Register(
      v8[4],
      (__int64)&v6[26]);
    InitResultWait = SystemSettings::DataModel::CSingletonHelper<int>::GetInitResultWait(*((_QWORD *)v6[11].Ptr + 4));
    v5 = InitResultWait;
    if ( InitResultWait >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(RTL_SRWLOCK *, GUID *, _QWORD *))v6->Ptr)(
             v6,
             &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
             a1);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        693LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\quickmachinerecovery.cpp",
        (const char *)(unsigned int)InitResultWait);
    }
    (*((void (__fastcall **)(RTL_SRWLOCK *))v6->Ptr + 2))(v6);
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>((void **)&v12);
  return v5;
}
