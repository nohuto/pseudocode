/*
 * XREFs of ?SetDelay@CMockLocalProvider@@UEAAJI@Z @ 0x1800F8060
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMockLocalProvider::SetDelay(CMockLocalProvider *this, int a2)
{
  *((_DWORD *)this + 3) = a2;
  return 0LL;
}
