/*
 * XREFs of ?_GetBitmap@CSFToolbar@@MEAAHHPEAVIBDATA@@H@Z @ 0x180672A70
 * Callers:
 *     ?_GetBitmap@CMenuSFToolbar@@MEAAHHPEAVIBDATA@@H@Z @ 0x1806809C0 (-_GetBitmap@CMenuSFToolbar@@MEAAHHPEAVIBDATA@@H@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall CSFToolbar::_GetBitmap(IShellFolder **this, __int64 a2, struct ORDERITEM **a3, int a4)
{
  if ( ((_DWORD)this[46] & 0x2000) != 0 || !a3 || ((_BYTE)a3[2] & 1) != 0 )
    return -1;
  else
    return OrderItem_GetSystemImageListIndex(a3[3], this[27], a4);
}
