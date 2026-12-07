/*
 * XREFs of ?UnsubscribeFromServices@FamilyAppUsageManager@AppLimits@FamilySafety@Internal@Windows@@UEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?StopUsageTracking@AppUsageTelemetry@@SAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::FamilySafety::AppLimits::FamilyAppUsageManager::UnsubscribeFromServices(
        RTL_SRWLOCK *this,
        struct IServiceProvider *a2)
{
  RTL_SRWLOCK *v3; // rdi
  __int64 v4; // rcx
  const char *v5; // r9
  PVOID Ptr; // rcx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = this + 27;
  AcquireSRWLockExclusive(this + 27);
  try
  {
    if ( this[26].Ptr )
    {
      AppUsageTelemetry::StopUsageTracking(v4);
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)this[26].Ptr + 40LL))(this[26].Ptr);
      Ptr = this[26].Ptr;
      this[26].Ptr = 0LL;
      if ( Ptr )
      {
        (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
      }
    }
    if ( v3 )
    {
      ReleaseSRWLockExclusive(v3);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x4E,
                           (__int64)"pcshell\\twinui\\familyappusagemanager\\lib\\familyappusagemanager.cpp",
                           v5);
  }
  return result;
}
