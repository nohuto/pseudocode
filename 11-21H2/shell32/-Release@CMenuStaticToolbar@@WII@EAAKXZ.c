/*
 * XREFs of ?Release@CMenuStaticToolbar@@WII@EAAKXZ @ 0x18014E3F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CMenuStaticToolbar::Release(__int64 a1)
{
  return CToolbarMenu::Release((CToolbarMenu *)(a1 - 136));
}
