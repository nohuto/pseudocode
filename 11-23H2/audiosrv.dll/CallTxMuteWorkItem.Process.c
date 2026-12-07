/*
 * XREFs of ?Process@CallTxMuteWorkItem@@UEAAXPEAVPhoneTopology@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DoSetCellularTxMute@PhoneTopology@@AEAAJPEAU_TelephonyInstanceData@@H@Z
 */

void __fastcall CallTxMuteWorkItem::Process(CallTxMuteWorkItem *this, struct PhoneTopology *a2)
{
  PhoneTopology::DoSetCellularTxMute(a2, (CallTxMuteWorkItem *)((char *)this + 8), *((_DWORD *)this + 4));
}
