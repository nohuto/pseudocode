/*
 * XREFs of ?Process@CallEnableWorkItem@@UEAAXPEAVPhoneTopology@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DoSetCellularEnable@PhoneTopology@@AEAAJPEAU_TelephonyInstanceData@@H@Z
 */

void __fastcall CallEnableWorkItem::Process(CallEnableWorkItem *this, struct PhoneTopology *a2)
{
  PhoneTopology::DoSetCellularEnable(a2, (CallEnableWorkItem *)((char *)this + 8), *((_DWORD *)this + 4));
}
