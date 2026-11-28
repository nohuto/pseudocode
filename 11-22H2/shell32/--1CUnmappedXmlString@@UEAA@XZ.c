/*
 * XREFs of ??1CUnmappedXmlString@@UEAA@XZ @ 0x1805A9380
 * Callers:
 *     ??_ECUnmappedXmlString@@UEAAPEAXI@Z @ 0x1805A97A0 (--_ECUnmappedXmlString@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CUnmappedXmlString::~CUnmappedXmlString(LPVOID *this)
{
  *this = &CUnmappedXmlString::`vftable';
  CoTaskMemFree(this[2]);
  *this = &CXmlEntity::`vftable';
}
