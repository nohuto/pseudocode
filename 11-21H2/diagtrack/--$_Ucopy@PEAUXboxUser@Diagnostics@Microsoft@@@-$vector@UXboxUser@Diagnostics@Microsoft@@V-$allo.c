/*
 * XREFs of ??$_Ucopy@PEAUXboxUser@Diagnostics@Microsoft@@@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUXboxUser@Diagnostics@Microsoft@@PEAU234@00@Z @ 0x180267F6C
 * Callers:
 *     ??0?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18012BD84 (--0-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@Microsoft@@@std@.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18008C4A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$_Destroy_range@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUXboxUser@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UXboxUser@Diagnostics@Microsoft@@@0@@Z @ 0x18012F0A0 (--$_Destroy_range@V-$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUXboxUser@Diag.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::XboxUser>::_Ucopy<Microsoft::Diagnostics::XboxUser *>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 i; // rdi

  for ( i = a2; i != a3; i += 40LL )
  {
    std::wstring::wstring((_QWORD *)a4, i);
    *(_DWORD *)(a4 + 32) = *(_DWORD *)(i + 32);
    a4 += 40LL;
  }
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::XboxUser>>(
    (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)a4,
    (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)a4);
  return a4;
}
