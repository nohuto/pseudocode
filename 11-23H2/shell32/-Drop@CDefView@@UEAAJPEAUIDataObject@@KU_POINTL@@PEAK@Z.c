/*
 * XREFs of ?Drop@CDefView@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18036BB70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::Drop(
        CDefView *this,
        struct IDataObject *a2,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  return CDVDropTarget::Drop((CDefView *)((char *)this + 456), a2, a3, a4, a5);
}
