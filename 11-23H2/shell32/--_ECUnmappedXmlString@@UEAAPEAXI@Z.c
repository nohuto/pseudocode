/*
 * XREFs of ??_ECUnmappedXmlString@@UEAAPEAXI@Z @ 0x1805A8EC0
 * Callers:
 *     ?_StandardDestroyCB@?$CDPA_Base@VCUnmappedXmlString@@VCTContainer_PolicyNewMem@@@@CAHPEAVCUnmappedXmlString@@PEAX@Z @ 0x1805AEE50 (-_StandardDestroyCB@-$CDPA_Base@VCUnmappedXmlString@@VCTContainer_PolicyNewMem@@@@CAHPEAVCUnmapp.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CUnmappedXmlString@@UEAA@XZ @ 0x1805A8AA0 (--1CUnmappedXmlString@@UEAA@XZ.c)
 */

LPVOID *__fastcall CUnmappedXmlString::`vector deleting destructor'(LPVOID *this, char a2)
{
  CUnmappedXmlString::~CUnmappedXmlString(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
