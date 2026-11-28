/*
 * XREFs of ??$_Destroy_range@V?$allocator@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@YAXPEAV?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@0@QEAV10@AEAV?$allocator@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x1800773FC
 * Callers:
 *     ??$_Uninitialized_move@PEAV?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@YAPEAV?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x18012B2FC (--$_Uninitialized_move@PEAV-$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U-$default_del.c)
 *     _std::vector_std::unique_ptr_Microsoft::Diagnostics::TriggerFilterInst_std::default_delete_Microsoft::Diagnostics::TriggerFilterInst____std::allocator_std::unique_ptr_Microsoft::Diagnostics::TriggerFilterInst_std::default_delete_Microsoft::Diagnostics::TriggerFilterInst_______::_Emplace_reallocate_std::unique_ptr_Microsoft::Diagnostics::TriggerFilterInst_std::default_delete_Microsoft::Diagnostics::TriggerFilterInst______::_1_::catch$0 @ 0x1803606BD (_std--vector_std--unique_ptr_Microsoft--Diagnostics--TriggerFilterInst_std--default_delete_Micro.c)
 * Callees:
 *     ??_GTriggerFilterInst@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18007743C (--_GTriggerFilterInst@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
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
