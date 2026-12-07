/*
 * XREFs of ??_ECMultitaskingViewFrame@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMultitaskingViewFrame@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CMultitaskingViewFrame *__fastcall CMultitaskingViewFrame::`vector deleting destructor'(
        CMultitaskingViewFrame *this,
        char a2)
{
  CMultitaskingViewFrame::~CMultitaskingViewFrame(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
