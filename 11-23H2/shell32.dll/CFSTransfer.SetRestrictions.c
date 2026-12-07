/*
 * XREFs of ?SetRestrictions@CFSTransfer@@UEAAJW4TRANSFERRESTRICTIONS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSTransfer::SetRestrictions(__int64 a1, int a2)
{
  *(_DWORD *)(a1 + 800) = a2;
  return 0LL;
}
