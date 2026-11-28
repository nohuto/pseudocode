/*
 * XREFs of ??1MiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802771C8
 * Callers:
 *     _Microsoft::Diagnostics::MiniSlot::ParseDefinitions_::_1_::dtor$0 @ 0x18035194B (_Microsoft--Diagnostics--MiniSlot--ParseDefinitions_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::MiniSlot::RemoveInvalidTraces_::_1_::dtor$1 @ 0x180362A02 (_Microsoft--Diagnostics--MiniSlot--RemoveInvalidTraces_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster::~MiniSlotTraceCluster(
        Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster *this)
{
  std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)this + 24);
}
