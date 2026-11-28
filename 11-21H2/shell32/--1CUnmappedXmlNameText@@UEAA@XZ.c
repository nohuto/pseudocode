/*
 * XREFs of ??1CUnmappedXmlNameText@@UEAA@XZ @ 0x180510F80
 * Callers:
 *     ??_GCUnmappedXmlNameText@@UEAAPEAXI@Z @ 0x1805113F0 (--_GCUnmappedXmlNameText@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CUnmappedXmlNameText::~CUnmappedXmlNameText(LPVOID *this)
{
  *this = &CUnmappedXmlNameText::`vftable';
  CoTaskMemFree(this[2]);
  CoTaskMemFree(this[3]);
  *this = &CXmlEntity::`vftable';
}
