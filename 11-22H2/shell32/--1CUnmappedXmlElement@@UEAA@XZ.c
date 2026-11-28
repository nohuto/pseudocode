/*
 * XREFs of ??1CUnmappedXmlElement@@UEAA@XZ @ 0x1805A92B0
 * Callers:
 *     ??_GCUnmappedXmlElement@@UEAAPEAXI@Z @ 0x1805A9720 (--_GCUnmappedXmlElement@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CUnmappedXmlElement::~CUnmappedXmlElement(LPVOID *this)
{
  *this = &CUnmappedXmlElement::`vftable';
  CoTaskMemFree(this[4]);
  CoTaskMemFree(this[5]);
  CXmlElement::~CXmlElement((CXmlElement *)this);
}
