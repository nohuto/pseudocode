/*
 * XREFs of ??$make_unique@VAgent@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VAgent@Diagnostics@Microsoft@@U?$default_delete@VAgent@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18019CAA4
 * Callers:
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A34B0 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeInProcAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x1801A7284 (-InitializeInProcAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 *     ??0Agent@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801D1A68 (--0Agent@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::Agent,,0>(_QWORD *a1)
{
  Microsoft::Diagnostics::Agent *v3; // [rsp+30h] [rbp+8h]

  v3 = (Microsoft::Diagnostics::Agent *)operator new(0x288uLL);
  *a1 = Microsoft::Diagnostics::Agent::Agent(v3);
  return a1;
}
