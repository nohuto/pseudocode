/*
 * XREFs of ??1ScriptFilter@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801338C0
 * Callers:
 *     ??_GScriptFilter@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180133880 (--_GScriptFilter@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXXZ @ 0x18001CD90 (-_Tidy@-$vector@V-$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shar.c)
 */

void __fastcall Microsoft::Diagnostics::ScriptFilter::~ScriptFilter(Microsoft::Diagnostics::ScriptFilter *this)
{
  std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::_Tidy((__int64)this + 64);
  *(_QWORD *)this = &Microsoft::Diagnostics::IFilterDef::`vftable';
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScriptFilter *)((char *)this + 24));
}
