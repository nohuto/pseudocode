/*
 * XREFs of ?SetTypedNavigationPending@CTravelLog@@UEAAJH@Z @ 0x1800F4000
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTravelLog::SetTypedNavigationPending(CTravelLog *this, int a2)
{
  *((_DWORD *)this + 13) = a2;
  return 0LL;
}
