/*
 * XREFs of ?LimitItemsToVisibleCount@CDefView@@UEAAJH@Z @ 0x1800EF950
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::LimitItemsToVisibleCount(CDefView *this, char a2)
{
  __int64 result; // rax

  *((_DWORD *)this + 130) &= ~0x2000000u;
  result = 0LL;
  *((_DWORD *)this + 130) |= (a2 & 1) << 25;
  return result;
}
