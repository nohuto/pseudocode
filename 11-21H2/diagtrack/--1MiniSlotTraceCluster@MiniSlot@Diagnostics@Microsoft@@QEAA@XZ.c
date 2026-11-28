/*
 * XREFs of ??1MiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@QEAA@XZ @ 0x180263790
 * Callers:
 *     _Microsoft::Diagnostics::MiniSlot::ParseDefinitions_::_1_::dtor$0 @ 0x180316C75 (_Microsoft--Diagnostics--MiniSlot--ParseDefinitions_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::MiniSlot::RemoveInvalidTraces_::_1_::dtor$1 @ 0x180326CE9 (_Microsoft--Diagnostics--MiniSlot--RemoveInvalidTraces_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster::~MiniSlotTraceCluster(
        Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster *this)
{
  std::vector<unsigned __int64>::_Tidy((__int64)this + 24);
}
