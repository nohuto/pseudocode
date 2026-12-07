/*
 * XREFs of ??_ECHolographicFrameProcessor@@MEAAPEAXI@Z
 * Callers:
 *     ??_ECHolographicFrameProcessor@@O7EAAPEAXI@Z
 * Callees:
 *     ??1CHolographicFrameProcessor@@MEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?__global_delete@@YAXPEAX_K@Z
 */

CHolographicFrameProcessor *__fastcall CHolographicFrameProcessor::`vector deleting destructor'(
        CHolographicFrameProcessor *this,
        char a2)
{
  CHolographicFrameProcessor::~CHolographicFrameProcessor(this);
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
