/*
 * XREFs of ??_ECMetadataExtractorWorkItem@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMetadataExtractorWorkItem@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CMetadataExtractorWorkItem *__fastcall CMetadataExtractorWorkItem::`vector deleting destructor'(
        CMetadataExtractorWorkItem *this,
        char a2)
{
  CMetadataExtractorWorkItem::~CMetadataExtractorWorkItem(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
