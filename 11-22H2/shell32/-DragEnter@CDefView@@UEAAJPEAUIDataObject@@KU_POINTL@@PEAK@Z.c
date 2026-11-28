/*
 * XREFs of ?DragEnter@CDefView@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1801B12E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::DragEnter(
        CDefView *this,
        IUnknown *a2,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  return CDVDropTarget::DragEnter((CDefView *)((char *)this + 456), a2, a3, a4, a5);
}
