/*
 * XREFs of ?_Tidy@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x180040550
 * Callers:
 *     ?GetXboxUsersForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@K@Z @ 0x18003F2C8 (-GetXboxUsersForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$vector@UXboxUser@Diagnostics.c)
 *     ??1IAsimovEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18003F4B8 (--1IAsimovEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV?$optional@UProcessKey@@@std@@@Z @ 0x180040CB0 (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV-$optional@UProcessKey@@@std.c)
 *     ??1?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18013CE20 (--1-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@Microsoft@@@std@.c)
 *     ??1?$_Tidy_guard@V?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA@XZ @ 0x1801784C4 (--1-$_Tidy_guard@V-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@M.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 */

void __fastcall std::vector<Microsoft::Diagnostics::XboxUser>::_Tidy(__int64 a1)
{
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v1; // rbx
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v3; // rsi
  unsigned __int64 v4; // rdx

  v1 = *(Microsoft::Diagnostics::ScenarioDef::EscalationProperties **)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(Microsoft::Diagnostics::ScenarioDef::EscalationProperties **)(a1 + 8);
    if ( v1 != v3 )
    {
      do
      {
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties(v1);
        v1 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)((char *)v1 + 40);
      }
      while ( v1 != v3 );
      v1 = *(Microsoft::Diagnostics::ScenarioDef::EscalationProperties **)a1;
    }
    v4 = 8 * ((__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v1) >> 3);
    if ( v4 >= 0x1000 )
    {
      v4 += 39LL;
      if ( (unsigned __int64)v1 - *((_QWORD *)v1 - 1) - 8 > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(0xCCCCCCCCCCCCCCCDuLL, v4);
        __debugbreak();
        JUMPOUT(0x1800405FELL);
      }
      v1 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)*((_QWORD *)v1 - 1);
    }
    operator delete(v1, v4);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
