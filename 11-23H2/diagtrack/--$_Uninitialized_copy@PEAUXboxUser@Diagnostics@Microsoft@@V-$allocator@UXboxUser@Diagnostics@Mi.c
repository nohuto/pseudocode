/*
 * XREFs of ??$_Uninitialized_copy@PEAUXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@YAPEAUXboxUser@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UXboxUser@Diagnostics@Microsoft@@@0@@Z @ 0x18027B3B4
 * Callers:
 *     ??0?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x180143450 (--0-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@Microsoft@@@std@.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18003B0D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$_Destroy_range@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUXboxUser@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UXboxUser@Diagnostics@Microsoft@@@0@@Z @ 0x18003C624 (--$_Destroy_range@V-$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUXboxUser@Diag.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Uninitialized_copy<Microsoft::Diagnostics::XboxUser *>(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 i; // rdi

  for ( i = a1; i != a2; i += 40LL )
  {
    std::wstring::wstring((_QWORD *)a3, i);
    *(_DWORD *)(a3 + 32) = *(_DWORD *)(i + 32);
    a3 += 40LL;
  }
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::XboxUser>>(
    (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)a3,
    (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)a3);
  return a3;
}
