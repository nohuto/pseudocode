/*
 * XREFs of ??_GCPreviewBackground@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CElementWithSite@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CPreviewBackground *__fastcall CPreviewBackground::`scalar deleting destructor'(CPreviewBackground *this, char a2)
{
  CElementWithSite::~CElementWithSite(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
