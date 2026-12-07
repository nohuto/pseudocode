/*
 * XREFs of ??_ECTemplateBackground@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CElementWithSite@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CTemplateBackground *__fastcall CTemplateBackground::`vector deleting destructor'(CTemplateBackground *this, char a2)
{
  CElementWithSite::~CElementWithSite(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
