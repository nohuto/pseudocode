/*
 * XREFs of ?SetValue@CQuickMachineRecoveryAutoRemediation@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800F15E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18001203C (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x180012AEC (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001FC10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x180080B40 (-ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 *     ?EvaluateSettingState@CQuickMachineRecoverySingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1800EFE54 (-EvaluateSettingState@CQuickMachineRecoverySingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?Notify@?$CSingletonHelper@W4QuickMachineRecoveryEvent@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEBGAEBW4QuickMachineRecoveryEvent@23@@Z @ 0x1800F1114 (-Notify@-$CSingletonHelper@W4QuickMachineRecoveryEvent@DataModel@SystemSettings@@@DataModel@Syst.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CQuickMachineRecoveryAutoRemediation::SetValue(
        RTL_SRWLOCK *this,
        unsigned __int8 a2)
{
  int v2; // esi
  HRESULT v4; // eax
  const unsigned __int16 *v5; // r8
  unsigned __int32 v6; // ebx
  int v7; // eax
  PVOID Ptr; // rcx
  unsigned int v9; // r8d
  int v11; // [rsp+20h] [rbp-248h]
  int v12; // [rsp+30h] [rbp-238h] BYREF
  RTL_SRWLOCK *v13; // [rsp+38h] [rbp-230h] BYREF
  HWND__ v14; // [rsp+40h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  v2 = a2;
  wil::AcquireSRWLockExclusive(&v13, this + 30);
  v11 = v2;
  v4 = StringCchPrintfW(
         (unsigned __int16 *)&v14,
         0x104uLL,
         (size_t *)L"%s SetAutoRemediation %d",
         L"QuickMachineRecovery",
         v11);
  v6 = v4;
  if ( v4 >= 0 )
  {
    v7 = SystemSettings::DataModel::ExecuteAdminFlowWait(0LL, (__int64)&v14, v5);
    Ptr = this[11].Ptr;
    if ( v7 >= 0 )
    {
      *(_BYTE *)(*((_QWORD *)Ptr + 4) + 171LL) = v2;
      v12 = (v2 ^ 1) + 3;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::QuickMachineRecoveryEvent>::Notify(
        *((_QWORD *)this[11].Ptr + 4),
        (__int64)L"CQuickMachineRecoveryRetryInterval",
        (__int64)&v12);
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::QuickMachineRecoveryEvent>::Notify(
        *((_QWORD *)this[11].Ptr + 4),
        (__int64)L"CQuickMachineRecoveryTimeToReboot",
        (__int64)&v12);
    }
    else
    {
      SystemSettings::DataModel::CQuickMachineRecoverySingleton::EvaluateSettingState(*((SystemSettings::DataModel::CQuickMachineRecoverySingleton **)Ptr
                                                                                      + 4));
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)this,
        L"Value",
        v9);
    }
    v6 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3F8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\quickmachinerecovery.cpp",
      (const char *)(unsigned int)v4);
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v13);
  return v6;
}
