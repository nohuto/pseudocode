/*
 * XREFs of ??1CMappedXmlElement@@UEAA@XZ @ 0x1805A877C
 * Callers:
 *     ??_ECMappedXmlElement@@UEAAPEAXI@Z @ 0x1805A8C90 (--_ECMappedXmlElement@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CMappedXmlElement::~CMappedXmlElement(LPVOID *this)
{
  *this = &CMappedXmlElement::`vftable';
  CoTaskMemFree(this[5]);
  CXmlElement::~CXmlElement((CXmlElement *)this);
}
