/*
 * XREFs of ?_SaveOrderStream@CSFToolbar@@MEAAJXZ @ 0x180675470
 * Callers:
 *     ?_SaveOrderStream@CQuickLinks@@EEAAJXZ @ 0x18066CDC0 (-_SaveOrderStream@CQuickLinks@@EEAAJXZ.c)
 *     ?_SaveOrderStream@CMenuSFToolbar@@MEAAJXZ @ 0x180683560 (-_SaveOrderStream@CMenuSFToolbar@@MEAAJXZ.c)
 * Callees:
 *     SHSendChangeMenuNotify @ 0x1806498C4 (SHSendChangeMenuNotify.c)
 */

__int64 __fastcall CSFToolbar::_SaveOrderStream(CSFToolbar *this, __int64 a2, __int64 a3)
{
  if ( (*((_DWORD *)this + 92) & 0x100000) == 0 )
    return 1LL;
  SHSendChangeMenuNotify((__int64)this, 2, a3, *((const void **)this + 26));
  *((_DWORD *)this + 92) &= ~0x100000u;
  return 0LL;
}
