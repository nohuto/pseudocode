/*
 * XREFs of ??_ECMetadataElement@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMetadataElement@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CMetadataElement *__fastcall CMetadataElement::`vector deleting destructor'(CMetadataElement *this, char a2)
{
  CMetadataElement::~CMetadataElement(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
