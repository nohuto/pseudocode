/*
 * XREFs of ??$make_shared@VWindowManagementEventsTelemetryAggregator@@@std@@YA?AV?$shared_ptr@VWindowManagementEventsTelemetryAggregator@@@0@XZ @ 0x180024014
 * Callers:
 *     ?RuntimeClassInitialize@WindowManagementEvents@@QEAAJXZ @ 0x1800248B8 (-RuntimeClassInitialize@WindowManagementEvents@@QEAAJXZ.c)
 * Callees:
 *     ??0WindowManagementEventsTelemetryAggregator@@QEAA@XZ @ 0x180024088 (--0WindowManagementEventsTelemetryAggregator@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800A9A98 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall std::make_shared<WindowManagementEventsTelemetryAggregator>(_QWORD *a1)
{
  _DWORD *v2; // rax
  _DWORD *v3; // rbx

  v2 = operator new(0x38uLL);
  v3 = v2;
  if ( v2 )
  {
    v2[2] = 1;
    v2[3] = 1;
    *(_QWORD *)v2 = &std::_Ref_count_obj<WindowManagementEventsTelemetryAggregator>::`vftable';
    WindowManagementEventsTelemetryAggregator::WindowManagementEventsTelemetryAggregator((WindowManagementEventsTelemetryAggregator *)(v2 + 4));
  }
  else
  {
    v3 = 0LL;
  }
  a1[1] = v3;
  *a1 = v3 + 4;
  return a1;
}
