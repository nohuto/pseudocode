/*
 * XREFs of _dynamic_initializer_for__Windows::Internal::Shell::CustomShell::CustomShellExperienceRepository::c_knownExperienceIds__
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@V?$initializer_list@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@AEBV?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 *     __security_check_cookie
 *     atexit
 */

// Hidden C++ exception states: #wind=2
int __fastcall dynamic_initializer_for__Windows::Internal::Shell::CustomShell::CustomShellExperienceRepository::c_knownExperienceIds__(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // r8
  __int64 v4; // rcx
  __int64 v6[2]; // [rsp+20h] [rbp-68h] BYREF
  _QWORD v7[4]; // [rsp+30h] [rbp-58h] BYREF
  _QWORD v8[4]; // [rsp+50h] [rbp-38h] BYREF
  __int64 v9; // [rsp+70h] [rbp-18h] BYREF

  std::wstring::wstring(v7, L"Windows.Internal.Shell.ShellLauncher.ShellLauncherExperience", a3);
  std::wstring::wstring(v8, L"Windows.Internal.AssignedAccess.AssignedAccessShellExperience", v3);
  v6[0] = (__int64)v7;
  v6[1] = (__int64)&v9;
  std::vector<std::wstring>::vector<std::wstring>(v4, v6);
  `eh vector destructor iterator'(
    (char *)v7,
    32LL,
    2LL,
    (void (*)(void *))wil::reg::value_iterator_data<std::wstring>::~value_iterator_data<std::wstring>);
  return atexit(dynamic_atexit_destructor_for__Windows::Internal::Shell::CustomShell::CustomShellExperienceRepository::c_knownExperienceIds__);
}
