/*
 * XREFs of ?ShowDW@CQuickLinks@@UEAAJH@Z @ 0x1805BEA80
 * Callers:
 *     <none>
 * Callees:
 *     ?_InternalInit@CQuickLinks@@AEAAJXZ @ 0x1805BEDE8 (-_InternalInit@CQuickLinks@@AEAAJXZ.c)
 */

__int64 __fastcall CQuickLinks::ShowDW(CQuickLinks *this, int a2)
{
  if ( a2 )
    CQuickLinks::_InternalInit((CQuickLinks *)((char *)this - 16));
  return CISFBand::ShowDW(this, a2);
}
