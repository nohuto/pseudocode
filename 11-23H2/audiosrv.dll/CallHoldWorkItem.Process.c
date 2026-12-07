/*
 * XREFs of ?Process@CallHoldWorkItem@@UEAAXPEAVPhoneTopology@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DoSetCellularRxMute@PhoneTopology@@AEAAJPEAU_TelephonyInstanceData@@H@Z
 */

void __fastcall CallHoldWorkItem::Process(CallHoldWorkItem *this, struct PhoneTopology *a2)
{
  PhoneTopology::DoSetCellularRxMute(a2, (CallHoldWorkItem *)((char *)this + 8), *((_DWORD *)this + 4));
}
