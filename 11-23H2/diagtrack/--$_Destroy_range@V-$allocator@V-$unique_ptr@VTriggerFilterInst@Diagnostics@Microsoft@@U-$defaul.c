/*
 * XREFs of ??$_Destroy_range@V?$allocator@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@YAXPEAV?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@0@QEAV10@AEAV?$allocator@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x1800CA174
 * Callers:
 *     ??1ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005DCF4 (--1ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Emplace_reallocate@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAPEAV?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@1@QEAV21@$$QEAV21@@Z @ 0x180069C24 (--$_Emplace_reallocate@V-$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U-$default_delete.c)
 *     ??1?$vector@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x1800F18D8 (--1-$vector@V-$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U-$default_delete@VTriggerFi.c)
 *     _std::vector_std::unique_ptr_Microsoft::Diagnostics::TriggerFilterInst_std::default_delete_Microsoft::Diagnostics::TriggerFilterInst____std::allocator_std::unique_ptr_Microsoft::Diagnostics::TriggerFilterInst_std::default_delete_Microsoft::Diagnostics::TriggerFilterInst_______::_Emplace_reallocate_std::unique_ptr_Microsoft::Diagnostics::TriggerFilterInst_std::default_delete_Microsoft::Diagnostics::TriggerFilterInst______::_1_::catch$0 @ 0x180349826 (_std--vector_std--unique_ptr_Microsoft--Diagnostics--TriggerFilterInst_std--default_delete_Micro.c)
 * Callees:
 *     ??_GTriggerFilterInst@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800CA1D4 (--_GTriggerFilterInst@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 */

void *__fastcall std::_Destroy_range<std::allocator<std::unique_ptr<Microsoft::Diagnostics::TriggerFilterInst>>>(
        Microsoft::Diagnostics::TriggerFilterInst **a1,
        Microsoft::Diagnostics::TriggerFilterInst **a2)
{
  Microsoft::Diagnostics::TriggerFilterInst **v3; // rbx
  void *result; // rax

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      if ( *v3 )
        result = Microsoft::Diagnostics::TriggerFilterInst::`scalar deleting destructor'(*v3, (unsigned int)a2);
      ++v3;
    }
    while ( v3 != a2 );
  }
  return result;
}
