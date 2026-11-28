/*
 * XREFs of ??1CUnmappedXmlString@@UEAA@XZ @ 0x180511008
 * Callers:
 *     ??_ECUnmappedXmlString@@UEAAPEAXI@Z @ 0x180511430 (--_ECUnmappedXmlString@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CUnmappedXmlString::~CUnmappedXmlString(LPVOID *this)
{
  *this = &CUnmappedXmlString::`vftable';
  CoTaskMemFree(this[2]);
  *this = &CXmlEntity::`vftable';
}
