/*
 * XREFs of ??1CUnmappedXmlAttrib@@UEAA@XZ @ 0x180510EDC
 * Callers:
 *     ??_GCUnmappedXmlAttrib@@UEAAPEAXI@Z @ 0x180511370 (--_GCUnmappedXmlAttrib@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CUnmappedXmlAttrib::~CUnmappedXmlAttrib(LPVOID *this)
{
  *this = &CUnmappedXmlAttrib::`vftable';
  CoTaskMemFree(this[1]);
  CoTaskMemFree(this[2]);
  CoTaskMemFree(this[3]);
  *this = &CXmlEntity::`vftable';
}
