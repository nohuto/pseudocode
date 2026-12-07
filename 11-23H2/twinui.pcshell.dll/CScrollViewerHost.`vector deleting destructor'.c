/*
 * XREFs of ??_ECScrollViewerHost@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CScrollViewerHost@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CScrollViewerHost *__fastcall CScrollViewerHost::`vector deleting destructor'(CScrollViewerHost *this, char a2)
{
  CScrollViewerHost::~CScrollViewerHost(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
