/*
 * XREFs of ??1CMappedXmlElement@@UEAA@XZ @ 0x180510CE4
 * Callers:
 *     ??_ECMappedXmlElement@@UEAAPEAXI@Z @ 0x180511200 (--_ECMappedXmlElement@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CMappedXmlElement::~CMappedXmlElement(LPVOID *this)
{
  *this = &CMappedXmlElement::`vftable';
  CoTaskMemFree(this[5]);
  CXmlElement::~CXmlElement((CXmlElement *)this);
}
