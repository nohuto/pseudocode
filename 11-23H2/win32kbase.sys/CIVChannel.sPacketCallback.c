/*
 * XREFs of ?sPacketCallback@CIVChannel@@CAJPEAU_IVSRContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?PacketCallback@CIVChannel@@AEAAJPEAU_IVSRContext@@@Z
 */

__int64 __fastcall CIVChannel::sPacketCallback(struct _IVSRContext *a1)
{
  return CIVChannel::PacketCallback((CIVChannel *)qword_1C028F5E8[*((unsigned int *)a1 + 44)], a1);
}
