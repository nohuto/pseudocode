/*
 * XREFs of ??_ECInteractionRoot@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInteractionProcessor@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?__global_delete@@YAXPEAX_K@Z
 *     ?InternalRelease@?$ComPtr@VCBrushRenderingGraph@@@WRL@Microsoft@@IEAAKXZ
 */

CInteractionRoot *__fastcall CInteractionRoot::`vector deleting destructor'(CInteractionRoot *this, char a2)
{
  CInteractionProcessor::~CInteractionProcessor((CInteractionRoot *)((char *)this + 24));
  Microsoft::WRL::ComPtr<CBrushRenderingGraph>::InternalRelease((__int64 *)this + 2);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      __global_delete(this);
    }
    else
    {
      operator delete(this);
    }
  }
  return this;
}
