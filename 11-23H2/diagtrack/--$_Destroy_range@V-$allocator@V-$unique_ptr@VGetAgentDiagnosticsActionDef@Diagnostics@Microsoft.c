/*
 * XREFs of ??$_Destroy_range@V?$allocator@V?$unique_ptr@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@U?$default_delete@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@YAXPEAV?$unique_ptr@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@U?$default_delete@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@@std@@@0@QEAV10@AEAV?$allocator@V?$unique_ptr@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@U?$default_delete@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x1801F2E9C
 * Callers:
 *     ?SnapAgentTraces@UtcApiManager@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBU_GUID@@_NU?$optional@VTraceSlotType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1801412C0 (-SnapAgentTraces@UtcApiManager@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$char_traits.c)
 *     ??$_Emplace_reallocate@V?$unique_ptr@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@U?$default_delete@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$unique_ptr@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@U?$default_delete@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@U?$default_delete@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAPEAV?$unique_ptr@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@U?$default_delete@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@@std@@@1@QEAV21@$$QEAV21@@Z @ 0x1801F3674 (--$_Emplace_reallocate@V-$unique_ptr@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@U-$def.c)
 *     ??$_Uninitialized_move@PEAV?$unique_ptr@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@U?$default_delete@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@U?$default_delete@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@YAPEAV?$unique_ptr@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@U?$default_delete@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@@std@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$unique_ptr@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@U?$default_delete@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x1801F3CB4 (--$_Uninitialized_move@PEAV-$unique_ptr@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@U-$.c)
 *     ??1?$vector@V?$unique_ptr@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@U?$default_delete@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@U?$default_delete@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x1801F5088 (--1-$vector@V-$unique_ptr@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@U-$default_delete.c)
 *     ?StartAgentCustomTraces@UtcApiManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x1802065FC (-StartAgentCustomTraces@UtcApiManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 *     _std::vector_std::unique_ptr_Microsoft::Diagnostics::GetAgentDiagnosticsActionDef_std::default_delete_Microsoft::Diagnostics::GetAgentDiagnosticsActionDef____std::allocator_std::unique_ptr_Microsoft::Diagnostics::GetAgentDiagnosticsActionDef_std::default_delete_Microsoft::Diagnostics::GetAgentDiagnosticsActionDef_______::_Emplace_reallocate_std::unique_ptr_Microsoft::Diagnostics::GetAgentDiagnosticsActionDef_std::default_delete_Microsoft::Diagnostics::GetAgentDiagnosticsActionDef______::_1_::catch$0 @ 0x18035B2B1 (_std--vector_std--unique_ptr_Microsoft--Diagnostics--GetAgentDiagnosticsActionDef_std--default_d.c)
 * Callees:
 *     ??1?$unique_ptr@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@U?$default_delete@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801F4E4C (--1-$unique_ptr@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@U-$default_delete@VGetAgent.c)
 */

__int64 __fastcall std::_Destroy_range<std::allocator<std::unique_ptr<Microsoft::Diagnostics::GetAgentDiagnosticsActionDef>>>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx
  __int64 result; // rax

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      result = std::unique_ptr<Microsoft::Diagnostics::GetAgentDiagnosticsActionDef>::~unique_ptr<Microsoft::Diagnostics::GetAgentDiagnosticsActionDef>(v3);
      v3 += 8LL;
    }
    while ( v3 != a2 );
  }
  return result;
}
