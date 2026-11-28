/*
 * XREFs of ??_GCUnmappedXmlNameText@@UEAAPEAXI@Z @ 0x1805A9760
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CUnmappedXmlNameText@@UEAA@XZ @ 0x1805A92F8 (--1CUnmappedXmlNameText@@UEAA@XZ.c)
 */

LPVOID *__fastcall CUnmappedXmlNameText::`scalar deleting destructor'(LPVOID *this, char a2)
{
  CUnmappedXmlNameText::~CUnmappedXmlNameText(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
