/*
 * XREFs of ??_GCFrameApplicationPresentation@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFrameApplicationPresentation@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CFrameApplicationPresentation *__fastcall CFrameApplicationPresentation::`scalar deleting destructor'(
        CFrameApplicationPresentation *this,
        char a2)
{
  CFrameApplicationPresentation::~CFrameApplicationPresentation(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
