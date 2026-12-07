/*
 * XREFs of ??_GCDDisplayRenderTarget@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDDisplayRenderTarget@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?__global_delete@@YAXPEAX_K@Z
 */

CDDisplayRenderTarget *__fastcall CDDisplayRenderTarget::`scalar deleting destructor'(
        CDDisplayRenderTarget *this,
        char a2)
{
  CDDisplayRenderTarget::~CDDisplayRenderTarget(this);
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
