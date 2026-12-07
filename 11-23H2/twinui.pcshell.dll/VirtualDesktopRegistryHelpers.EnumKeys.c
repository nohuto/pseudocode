/*
 * XREFs of ?EnumKeys@VirtualDesktopRegistryHelpers@@UEAAJ_NPEBGAEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$emplace_back@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA?A_T$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_IsKeyAvailable@VirtualDesktopRegistryHelpers@@AEAA_N_N@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall VirtualDesktopRegistryHelpers::EnumKeys(
        VirtualDesktopRegistryHelpers *a1,
        char a2,
        __int64 a3,
        _QWORD *a4)
{
  unsigned __int8 v5; // dl
  __int64 v6; // rcx
  const WCHAR *v7; // r9
  LSTATUS v9; // eax
  unsigned int v10; // ebx
  DWORD i; // ebx
  unsigned __int32 v12; // eax
  __int64 v13; // r8
  unsigned int v14; // ebx
  HKEY phkResult; // [rsp+20h] [rbp-258h] BYREF
  _QWORD v16[5]; // [rsp+28h] [rbp-250h] BYREF
  WCHAR Name[264]; // [rsp+50h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  if ( !VirtualDesktopRegistryHelpers::_IsKeyAvailable(a1, a2) )
  {
    return 0LL;
  }
  phkResult = 0LL;
  v9 = RegOpenKeyW(*(HKEY *)(v6 + 8LL * v5 + 16), v7, &phkResult);
  v10 = v9;
  if ( v9 )
  {
    if ( v9 > 0 )
    {
      v10 = (unsigned __int16)v9 | 0x80070000;
    }
    if ( phkResult )
    {
      RegCloseKey(phkResult);
    }
    return v10;
  }
  else
  {
    for ( i = 0; ; ++i )
    {
      v12 = RegEnumKeyW(phkResult, i, Name, 0x104u);
      if ( v12 )
      {
        break;
      }
      std::wstring::wstring(v16, Name, v13);
      std::vector<std::wstring>::emplace_back<std::wstring>(a4, (__int64)v16);
      std::wstring::_Tidy_deallocate((__int64)v16);
    }
    if ( v12 == 259 )
    {
      if ( phkResult )
      {
        RegCloseKey(phkResult);
      }
      return 0LL;
    }
    else
    {
      v14 = wil::details::in1diag3::Return_Win32(
              retaddr,
              124LL,
              (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopregistryhelpers.cpp",
              (const char *)v12);
      if ( phkResult )
      {
        RegCloseKey(phkResult);
      }
      return v14;
    }
  }
}
