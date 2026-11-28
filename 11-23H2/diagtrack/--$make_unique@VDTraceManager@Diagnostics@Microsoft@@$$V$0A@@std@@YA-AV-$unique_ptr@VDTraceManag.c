/*
 * XREFs of ??$make_unique@VDTraceManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VDTraceManager@Diagnostics@Microsoft@@U?$default_delete@VDTraceManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180197A80
 * Callers:
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A3340 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A3D48 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1801682F4 (--2@YAPEAX_K@Z.c)
 *     ??0DTraceManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180198CD0 (--0DTraceManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::DTraceManager,,0>(_QWORD *a1)
{
  Microsoft::Diagnostics::DTraceManager *v3; // [rsp+40h] [rbp+8h]

  v3 = (Microsoft::Diagnostics::DTraceManager *)operator new(0x128uLL);
  *a1 = Microsoft::Diagnostics::DTraceManager::DTraceManager(v3);
  return a1;
}
