/*
 * XREFs of ??_GCUnmappedXmlNameText@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CUnmappedXmlNameText@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

LPVOID *__fastcall CUnmappedXmlNameText::`scalar deleting destructor'(LPVOID *this, char a2)
{
  CUnmappedXmlNameText::~CUnmappedXmlNameText(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
