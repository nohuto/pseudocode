/*
 * XREFs of ?SetValue@CQuickMachineRecoveryAutoRemediation@DataModel@SystemSettings@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?EvaluateSettingState@CQuickMachineRecoverySingleton@DataModel@SystemSettings@@QEAAJXZ
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z
 *     ?Notify@?$CSingletonHelper@W4QuickMachineRecoveryEvent@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEBGAEBW4QuickMachineRecoveryEvent@23@@Z
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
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
  int v10; // [rsp+20h] [rbp-248h]
  int v11; // [rsp+30h] [rbp-238h] BYREF
  RTL_SRWLOCK *v12; // [rsp+38h] [rbp-230h] BYREF
  HWND__ v13; // [rsp+40h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  v2 = a2;
  wil::AcquireSRWLockExclusive(&v12, this + 30);
  v10 = v2;
  v4 = StringCchPrintfW(
         (unsigned __int16 *)&v13,
         0x104uLL,
         (size_t *)L"%s SetAutoRemediation %d",
         L"QuickMachineRecovery",
         v10);
  v6 = v4;
  if ( v4 >= 0 )
  {
    v7 = SystemSettings::DataModel::ExecuteAdminFlowWait(0LL, (__int64)&v13, v5);
    Ptr = this[11].Ptr;
    if ( v7 >= 0 )
    {
      *(_BYTE *)(*((_QWORD *)Ptr + 4) + 171LL) = v2;
      v11 = (v2 ^ 1) + 3;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::QuickMachineRecoveryEvent>::Notify(
        *((_QWORD *)this[11].Ptr + 4),
        (__int64)L"CQuickMachineRecoveryRetryInterval",
        (__int64)&v11);
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::QuickMachineRecoveryEvent>::Notify(
        *((_QWORD *)this[11].Ptr + 4),
        (__int64)L"CQuickMachineRecoveryTimeToReboot",
        (__int64)&v11);
    }
    else
    {
      SystemSettings::DataModel::CQuickMachineRecoverySingleton::EvaluateSettingState(*((SystemSettings::DataModel::CQuickMachineRecoverySingleton **)Ptr
                                                                                      + 4));
      SystemSettings::DataModel::CSettingBase::OnValueChanged((SystemSettings::DataModel::CSettingBase *)this, L"Value");
    }
    v6 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1016LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\quickmachinerecovery.cpp",
      (const char *)(unsigned int)v4);
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v12);
  return v6;
}
