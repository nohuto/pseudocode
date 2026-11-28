/*
 * XREFs of ?GetCookie@ContractRegisterInfo@@UEAAKXZ @ 0x180097900
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ContractRegisterInfo::GetCookie(ContractRegisterInfo *this)
{
  return *((unsigned int *)this + 16);
}
