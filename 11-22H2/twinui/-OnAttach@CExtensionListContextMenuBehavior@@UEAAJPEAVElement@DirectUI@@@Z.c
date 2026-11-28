/*
 * XREFs of ?OnAttach@CExtensionListContextMenuBehavior@@UEAAJPEAVElement@DirectUI@@@Z @ 0x1800942C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CExtensionListContextMenuBehavior::OnAttach(
        CExtensionListContextMenuBehavior *this,
        struct DirectUI::Element *a2)
{
  *((_QWORD *)this + 2) = a2;
  return 0LL;
}
