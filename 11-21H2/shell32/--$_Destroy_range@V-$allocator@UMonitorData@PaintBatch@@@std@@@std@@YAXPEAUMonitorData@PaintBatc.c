/*
 * XREFs of ??$_Destroy_range@V?$allocator@UMonitorData@PaintBatch@@@std@@@std@@YAXPEAUMonitorData@PaintBatch@@QEAU12@AEAV?$allocator@UMonitorData@PaintBatch@@@0@@Z @ 0x1800E2D80
 * Callers:
 *     ??$_Uninitialized_move@PEAUMonitorData@PaintBatch@@V?$allocator@UMonitorData@PaintBatch@@@std@@@std@@YAPEAUMonitorData@PaintBatch@@QEAU12@0PEAU12@AEAV?$allocator@UMonitorData@PaintBatch@@@0@@Z @ 0x18006DF14 (--$_Uninitialized_move@PEAUMonitorData@PaintBatch@@V-$allocator@UMonitorData@PaintBatch@@@std@@@.c)
 *     ?_Change_array@?$vector@UMonitorData@PaintBatch@@V?$allocator@UMonitorData@PaintBatch@@@std@@@std@@AEAAXQEAUMonitorData@PaintBatch@@_K1@Z @ 0x18006DF44 (-_Change_array@-$vector@UMonitorData@PaintBatch@@V-$allocator@UMonitorData@PaintBatch@@@std@@@st.c)
 *     ??1PaintBatch@@UEAA@XZ @ 0x1800A5C54 (--1PaintBatch@@UEAA@XZ.c)
 *     _std::vector_PaintBatch::MonitorData_std::allocator_PaintBatch::MonitorData___::_Emplace_reallocate_PaintBatch::MonitorData__::_1_::catch$2 @ 0x1801504B3 (_std--vector_PaintBatch--MonitorData_std--allocator_PaintBatch--MonitorData___--_Emplace_realloc.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UID3D11DeviceContext@@@winrt@@AEAAXXZ @ 0x1800510F0 (-unconditional_release_ref@-$com_ptr@UID3D11DeviceContext@@@winrt@@AEAAXXZ.c)
 */

__int64 __fastcall std::_Destroy_range<std::allocator<PaintBatch::MonitorData>>(__int64 *a1, __int64 *a2)
{
  __int64 *v3; // rbx
  __int64 result; // rax

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      if ( *v3 )
        result = winrt::com_ptr<ID3D11DeviceContext>::unconditional_release_ref(v3);
      v3 += 5;
    }
    while ( v3 != a2 );
  }
  return result;
}
