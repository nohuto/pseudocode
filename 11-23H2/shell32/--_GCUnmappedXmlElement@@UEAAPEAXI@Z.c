/*
 * XREFs of ??_GCUnmappedXmlElement@@UEAAPEAXI@Z @ 0x1805A8E40
 * Callers:
 *     ?AddChildUnmappedElem@CXmlElement@@QEAAJPEAUIXmlReader@@PEAPEAV1@@Z @ 0x1805A90C0 (-AddChildUnmappedElem@CXmlElement@@QEAAJPEAUIXmlReader@@PEAPEAV1@@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CUnmappedXmlElement@@UEAA@XZ @ 0x1805A89D0 (--1CUnmappedXmlElement@@UEAA@XZ.c)
 */

LPVOID *__fastcall CUnmappedXmlElement::`scalar deleting destructor'(LPVOID *this, char a2)
{
  CUnmappedXmlElement::~CUnmappedXmlElement(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
