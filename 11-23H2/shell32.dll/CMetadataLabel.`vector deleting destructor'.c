/*
 * XREFs of ??_ECMetadataLabel@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

CMetadataLabel *__fastcall CMetadataLabel::`vector deleting destructor'(CMetadataLabel *this, char a2)
{
  DirectUI::Element::~Element();
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
