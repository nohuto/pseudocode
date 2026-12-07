/*
 * XREFs of ?Process@CallProviderChangeWorkItem@@UEAAXPEAVPhoneTopology@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DoSetProviderChange@PhoneTopology@@AEAAJPEAU_TelephonyInstanceData@@W4TelephonyTypeChangeOp@@@Z
 */

void __fastcall CallProviderChangeWorkItem::Process(CallProviderChangeWorkItem *this, struct PhoneTopology *a2)
{
  PhoneTopology::DoSetProviderChange((__int64)a2, (__int64)this + 8, *((_DWORD *)this + 5));
}
