/*
 * XREFs of ??_GCUnmappedXmlElement@@UEAAPEAXI@Z
 * Callers:
 *     ?AddChildUnmappedElem@CXmlElement@@QEAAJPEAUIXmlReader@@PEAPEAV1@@Z
 * Callees:
 *     ??1CUnmappedXmlElement@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

LPVOID *__fastcall CUnmappedXmlElement::`scalar deleting destructor'(LPVOID *this, char a2)
{
  CUnmappedXmlElement::~CUnmappedXmlElement(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
