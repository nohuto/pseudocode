/*
 * XREFs of ?GetVisualProxyForStructure@CVisual@@UEAAPEAVCVisualProxy@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct CVisualProxy *__fastcall CVisual::GetVisualProxyForStructure(CVisual *this)
{
  return (struct CVisualProxy *)*((_QWORD *)this + 2);
}
