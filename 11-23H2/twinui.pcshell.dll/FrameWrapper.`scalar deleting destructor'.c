/*
 * XREFs of ??_GFrameWrapper@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1FrameWrapper@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

FrameWrapper *__fastcall FrameWrapper::`scalar deleting destructor'(FrameWrapper *this, char a2)
{
  FrameWrapper::~FrameWrapper(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
