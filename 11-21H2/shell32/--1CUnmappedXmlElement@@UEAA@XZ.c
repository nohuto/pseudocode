/*
 * XREFs of ??1CUnmappedXmlElement@@UEAA@XZ @ 0x180510F38
 * Callers:
 *     ??_GCUnmappedXmlElement@@UEAAPEAXI@Z @ 0x1805113B0 (--_GCUnmappedXmlElement@@UEAAPEAXI@Z.c)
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
