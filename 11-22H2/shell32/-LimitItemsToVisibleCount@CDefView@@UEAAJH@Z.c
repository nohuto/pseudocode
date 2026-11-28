/*
 * XREFs of ?LimitItemsToVisibleCount@CDefView@@UEAAJH@Z @ 0x1800E66C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::LimitItemsToVisibleCount(CDefView *this, int a2)
{
  __int64 result; // rax

  result = 0LL;
  *((_DWORD *)this + 144) ^= (*((_DWORD *)this + 144) ^ (a2 << 25)) & 0x2000000;
  return result;
}
