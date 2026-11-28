/*
 * XREFs of ?SetClient@CMenuDeskBar@@UEAAJPEAUIUnknown@@@Z @ 0x1805BB820
 * Callers:
 *     ?SetClient@CMenuDeskBar@@WHI@EAAJPEAUIUnknown@@@Z @ 0x18014D330 (-SetClient@CMenuDeskBar@@WHI@EAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CMenuDeskBar::SetClient(CMenuDeskBar *this, struct IUnknown *a2)
{
  return CBaseBar::SetClient(this, a2);
}
