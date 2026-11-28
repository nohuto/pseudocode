/*
 * XREFs of ??$_Destroy_range@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUXboxUser@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UXboxUser@Diagnostics@Microsoft@@@0@@Z @ 0x18012F0A0
 * Callers:
 *     ??$_Ucopy@PEAUXboxUser@Diagnostics@Microsoft@@@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUXboxUser@Diagnostics@Microsoft@@PEAU234@00@Z @ 0x180267F6C (--$_Ucopy@PEAUXboxUser@Diagnostics@Microsoft@@@-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allo.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<Microsoft::Diagnostics::XboxUser>>(
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties *this,
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties *a2)
{
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v3; // rbx

  if ( this != a2 )
  {
    v3 = this;
    do
    {
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties(v3);
      v3 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)((char *)v3 + 40);
    }
    while ( v3 != a2 );
  }
}
