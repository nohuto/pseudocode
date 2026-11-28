/*
 * XREFs of ??$make_unique@VScenarioObjectCache@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VScenarioObjectCache@Diagnostics@Microsoft@@U?$default_delete@VScenarioObjectCache@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180197DE0
 * Callers:
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A3340 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A3D48 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1801682F4 (--2@YAPEAX_K@Z.c)
 *     ??0ScenarioObjectCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x18023C980 (--0ScenarioObjectCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::ScenarioObjectCache,,0>(_QWORD *a1)
{
  Microsoft::Diagnostics::ScenarioObjectCache *v3; // [rsp+40h] [rbp+8h]

  v3 = (Microsoft::Diagnostics::ScenarioObjectCache *)operator new(0xB0uLL);
  *a1 = Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectCache(v3);
  return a1;
}
