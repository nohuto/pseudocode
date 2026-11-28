/*
 * XREFs of ??$_Destroy_range@V?$allocator@V?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@YAXPEAV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@0@QEAV10@AEAV?$allocator@V?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x18015F710
 * Callers:
 *     ?LogMonitors@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800C3BB8 (-LogMonitors@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?_Change_array@?$vector@V?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAXQEAV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@2@_K1@Z @ 0x18014D2F0 (-_Change_array@-$vector@V-$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U-$default_de.c)
 *     ??$_Uninitialized_move@PEAV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@YAPEAV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x18015F6D0 (--$_Uninitialized_move@PEAV-$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U-$default_.c)
 *     ??1?$vector@V?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x18016163C (--1-$vector@V-$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U-$default_delete@VAsimov.c)
 *     _std::vector_std::unique_ptr_Microsoft::Diagnostics::AsimovSyntheticEvent_std::default_delete_Microsoft::Diagnostics::AsimovSyntheticEvent____std::allocator_std::unique_ptr_Microsoft::Diagnostics::AsimovSyntheticEvent_std::default_delete_Microsoft::Diagnostics::AsimovSyntheticEvent_______::_Emplace_reallocate_std::unique_ptr_Microsoft::Diagnostics::AsimovSyntheticEvent_std::default_delete_Microsoft::Diagnostics::AsimovSyntheticEvent______::_1_::catch$0 @ 0x18034F97E (_std--vector_std--unique_ptr_Microsoft--Diagnostics--AsimovSyntheticEvent_std--default_delete_Mi.c)
 * Callees:
 *     ??1?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18011E57C (--1-$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U-$default_delete@VAsimovSyntheticE.c)
 */

__int64 __fastcall std::_Destroy_range<std::allocator<std::unique_ptr<Microsoft::Diagnostics::AsimovSyntheticEvent>>>(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *v3; // rbx
  __int64 result; // rax

  if ( a1 != a2 )
  {
    v3 = a1;
    do
      result = std::unique_ptr<Microsoft::Diagnostics::AsimovSyntheticEvent>::~unique_ptr<Microsoft::Diagnostics::AsimovSyntheticEvent>(v3++);
    while ( v3 != a2 );
  }
  return result;
}
