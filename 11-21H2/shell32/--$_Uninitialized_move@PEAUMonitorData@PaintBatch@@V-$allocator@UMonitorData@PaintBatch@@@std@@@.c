/*
 * XREFs of ??$_Uninitialized_move@PEAUMonitorData@PaintBatch@@V?$allocator@UMonitorData@PaintBatch@@@std@@@std@@YAPEAUMonitorData@PaintBatch@@QEAU12@0PEAU12@AEAV?$allocator@UMonitorData@PaintBatch@@@0@@Z @ 0x18006DF14
 * Callers:
 *     ??$_Emplace_reallocate@UMonitorData@PaintBatch@@@?$vector@UMonitorData@PaintBatch@@V?$allocator@UMonitorData@PaintBatch@@@std@@@std@@QEAAPEAUMonitorData@PaintBatch@@QEAU23@$$QEAU23@@Z @ 0x18006BA0C (--$_Emplace_reallocate@UMonitorData@PaintBatch@@@-$vector@UMonitorData@PaintBatch@@V-$allocator@.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UMonitorData@PaintBatch@@@std@@@std@@YAXPEAUMonitorData@PaintBatch@@QEAU12@AEAV?$allocator@UMonitorData@PaintBatch@@@0@@Z @ 0x1800E2D80 (--$_Destroy_range@V-$allocator@UMonitorData@PaintBatch@@@std@@@std@@YAXPEAUMonitorData@PaintBatc.c)
 */

_QWORD *__fastcall std::_Uninitialized_move<PaintBatch::MonitorData *>(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v5; // r8
  char *v6; // r9
  __int64 v7; // rax

  if ( a1 != a2 )
  {
    v5 = a1 + 12;
    v6 = (char *)a3 - a1;
    do
    {
      v7 = *(_QWORD *)(v5 - 12);
      *(_QWORD *)(v5 - 12) = 0LL;
      *a3 = v7;
      a3 += 5;
      *(_DWORD *)&v6[v5 - 4] = *(_DWORD *)(v5 - 4);
      *(_OWORD *)&v6[v5] = *(_OWORD *)v5;
      *(_DWORD *)&v6[v5 + 16] = *(_DWORD *)(v5 + 16);
      v6[v5 + 20] = *(_BYTE *)(v5 + 20);
      v5 += 40LL;
    }
    while ( v5 - 12 != a2 );
  }
  std::_Destroy_range<std::allocator<PaintBatch::MonitorData>>(a3, a3);
  return a3;
}
