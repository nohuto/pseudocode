/*
 * XREFs of ??_GCBrushRenderingGraph@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBrushRenderingGraph@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CBrushRenderingGraph *__fastcall CBrushRenderingGraph::`scalar deleting destructor'(
        CBrushRenderingGraph *this,
        char a2)
{
  CBrushRenderingGraph::~CBrushRenderingGraph(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
