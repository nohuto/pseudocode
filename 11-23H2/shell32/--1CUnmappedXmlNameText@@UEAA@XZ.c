/*
 * XREFs of ??1CUnmappedXmlNameText@@UEAA@XZ @ 0x1805A8A18
 * Callers:
 *     ??_GCUnmappedXmlNameText@@UEAAPEAXI@Z @ 0x1805A8E80 (--_GCUnmappedXmlNameText@@UEAAPEAXI@Z.c)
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
