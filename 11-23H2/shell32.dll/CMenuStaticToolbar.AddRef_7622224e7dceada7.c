/*
 * XREFs of ?AddRef@CMenuStaticToolbar@@WIA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CMenuStaticToolbar@@UEAAKXZ
 */

__int64 __fastcall CMenuStaticToolbar::AddRef(__int64 a1)
{
  return CMenuStaticToolbar::AddRef((CMenuToolbarBase *)(a1 - 128));
}
