/*
 * XREFs of ?SetUsnSource@CFSTransfer@@UEAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSTransfer::SetUsnSource(CFSTransfer *this, int a2)
{
  *((_DWORD *)this + 32) = a2;
  return 0LL;
}
