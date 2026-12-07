/*
 * XREFs of ?TerminateApplication@FamilyAppUsageManager@AppLimits@FamilySafety@Internal@Windows@@UEAAJPEAUHSTRING__@@EW4AppLimitsTerminationType@2345@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$TerminateAppRequested@PEBGAEAE@AppUsageTelemetry@@SAX$$QEAPEBGAEAE@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?ToLowerCase@AppLimits@FamilySafety@Internal@Windows@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Windows::Internal::FamilySafety::AppLimits::FamilyAppUsageManager::TerminateApplication(
        RTL_SRWLOCK *a1,
        HSTRING a2,
        char a3,
        int a4)
{
  RTL_SRWLOCK *v8; // rbx
  WCHAR *StringRawBuffer; // rdx
  __int64 v10; // r8
  __int128 *v11; // rax
  __int64 *Ptr; // rcx
  __int64 v13; // rax
  __int128 *v14; // rdx
  _BYTE v16[8]; // [rsp+20h] [rbp-68h] BYREF
  __int64 v17[2]; // [rsp+28h] [rbp-60h] BYREF
  __int128 v18; // [rsp+38h] [rbp-50h] BYREF
  unsigned __int64 v19; // [rsp+50h] [rbp-38h]

  v16[0] = a3;
  v8 = a1 + 18;
  AcquireSRWLockShared(a1 + 18);
  v17[1] = (__int64)v8;
  if ( a1[17].Ptr )
  {
    StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(a2, 0LL);
    Windows::Internal::FamilySafety::AppLimits::ToLowerCase(&v18, StringRawBuffer, v10);
    v11 = &v18;
    if ( v19 >= 8 )
    {
      v11 = (__int128 *)v18;
    }
    v17[0] = (__int64)v11;
    AppUsageTelemetry::TerminateAppRequested<unsigned short const *,unsigned char &>(v17, v16);
    Ptr = (__int64 *)a1[17].Ptr;
    v13 = *Ptr;
    v14 = &v18;
    if ( a3 )
    {
      if ( v19 >= 8 )
      {
        v14 = (__int128 *)v18;
      }
      (*(void (__fastcall **)(__int64 *, __int128 *, bool))(v13 + 64))(Ptr, v14, a4 != 0);
    }
    else
    {
      if ( v19 >= 8 )
      {
        v14 = (__int128 *)v18;
      }
      (*(void (__fastcall **)(__int64 *, __int128 *))(v13 + 72))(Ptr, v14);
    }
    std::wstring::_Tidy_deallocate((__int64)&v18);
  }
  if ( v8 )
  {
    ReleaseSRWLockShared(v8);
  }
  return 0LL;
}
