/*
 * XREFs of ??$make_unique@VEscalationEngine@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VEscalationEngine@Diagnostics@Microsoft@@U?$default_delete@VEscalationEngine@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18019CD44
 * Callers:
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A34B0 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A3ECC (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 *     ??0EscalationEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802275EC (--0EscalationEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::EscalationEngine,,0>(_QWORD *a1)
{
  void *v3; // [rsp+30h] [rbp+8h]

  v3 = operator new(0x240uLL);
  *a1 = Microsoft::Diagnostics::EscalationEngine::EscalationEngine(v3);
  return a1;
}
