/*
 * XREFs of ??_ECBridgeToRenderGraph@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBridgeToRenderGraph@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CBridgeToRenderGraph *__fastcall CBridgeToRenderGraph::`vector deleting destructor'(
        CBridgeToRenderGraph *this,
        char a2)
{
  CBridgeToRenderGraph::~CBridgeToRenderGraph(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
