/*
 * XREFs of ?Release@CUICommand@@UEAAKXZ @ 0x180165DF0
 * Callers:
 *     ?Release@CUICommand@@WBI@EAAKXZ @ 0x180138B40 (-Release@CUICommand@@WBI@EAAKXZ.c)
 *     ?Release@CUICommand@@WCI@EAAKXZ @ 0x180138B60 (-Release@CUICommand@@WCI@EAAKXZ.c)
 *     ?Release@CUICommand@@WDA@EAAKXZ @ 0x180138B80 (-Release@CUICommand@@WDA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CUICommand::Release(CUICommand *this)
{
  return CUIElement::Release(this);
}
