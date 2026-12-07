/*
 * XREFs of ?SetDelay@CMockLocalProvider@@UEAAJI@Z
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
