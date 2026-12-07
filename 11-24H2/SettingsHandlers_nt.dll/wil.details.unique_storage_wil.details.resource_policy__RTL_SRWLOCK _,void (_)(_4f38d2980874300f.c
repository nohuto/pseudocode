/*
 * XREFs of ?replace@?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAAX$$QEAV123@@Z
 * Callers:
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_GetAndLockNextNotificationCallback@?$CSingletonHelper@W4QuickMachineRecoveryEvent@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAA_NAEBV?$unordered_set@PEAVCCallback@?$CSingletonHelper@W4QuickMachineRecoveryEvent@DataModel@SystemSettings@@@DataModel@SystemSettings@@U?$hash@PEAVCCallback@?$CSingletonHelper@W4QuickMachineRecoveryEvent@DataModel@SystemSettings@@@DataModel@SystemSettings@@@std@@U?$equal_to@PEAVCCallback@?$CSingletonHelper@W4QuickMachineRecoveryEvent@DataModel@SystemSettings@@@DataModel@SystemSettings@@@6@V?$allocator@PEAVCCallback@?$CSingletonHelper@W4QuickMachineRecoveryEvent@DataModel@SystemSettings@@@DataModel@SystemSettings@@@6@@std@@AEAULockedCallback@123@@Z
 * Callees:
 *     ??0last_error_context@wil@@QEAA@XZ
 *     ??1last_error_context@wil@@QEAA@XZ
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::replace(
        RTL_SRWLOCK **a1,
        RTL_SRWLOCK **a2)
{
  RTL_SRWLOCK *v2; // rsi
  RTL_SRWLOCK *v4; // rbp
  char v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a1;
  v4 = *a2;
  if ( *a1 )
  {
    wil::last_error_context::last_error_context((wil::last_error_context *)&v6);
    ReleaseSRWLockShared(v2);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v6);
  }
  *a1 = v4;
  *a2 = 0LL;
}
