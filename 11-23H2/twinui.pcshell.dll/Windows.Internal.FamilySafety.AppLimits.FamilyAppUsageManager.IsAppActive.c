/*
 * XREFs of ?IsAppActive@FamilyAppUsageManager@AppLimits@FamilySafety@Internal@Windows@@UEAAJPEAUHSTRING__@@PEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?ToLowerCase@AppLimits@FamilySafety@Internal@Windows@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Windows::Internal::FamilySafety::AppLimits::FamilyAppUsageManager::IsAppActive(
        RTL_SRWLOCK *this,
        HSTRING a2,
        unsigned __int8 *a3)
{
  RTL_SRWLOCK *v6; // rbx
  WCHAR *StringRawBuffer; // rdx
  __int64 v8; // r8
  __int128 *v9; // rdx
  RTL_SRWLOCK *v11; // [rsp+20h] [rbp-48h]
  __int128 v12; // [rsp+28h] [rbp-40h] BYREF
  unsigned __int64 v13; // [rsp+40h] [rbp-28h]

  *a3 = 0;
  v6 = this + 18;
  AcquireSRWLockShared(this + 18);
  v11 = v6;
  if ( this[17].Ptr )
  {
    StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(a2, 0LL);
    Windows::Internal::FamilySafety::AppLimits::ToLowerCase(&v12, StringRawBuffer, v8);
    v9 = &v12;
    if ( v13 >= 8 )
    {
      v9 = (__int128 *)v12;
    }
    *a3 = (*(__int64 (__fastcall **)(PVOID, __int128 *))(*(_QWORD *)this[17].Ptr + 56LL))(this[17].Ptr, v9);
    std::wstring::_Tidy_deallocate((__int64)&v12);
  }
  if ( v6 )
  {
    ReleaseSRWLockShared(v6);
  }
  return 0LL;
}
