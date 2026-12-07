/*
 * XREFs of ?Process@SetCellularRoutingWorkItem@@UEAAXPEAVPhoneTopology@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DoSetCellularRouting@PhoneTopology@@AEAAJAEBU_tagKSTOPOLOGY_ENDPOINTIDPAIR@@@Z
 */

void __fastcall SetCellularRoutingWorkItem::Process(SetCellularRoutingWorkItem *this, struct PhoneTopology *a2)
{
  PhoneTopology::DoSetCellularRouting(a2, (SetCellularRoutingWorkItem *)((char *)this + 24));
}
