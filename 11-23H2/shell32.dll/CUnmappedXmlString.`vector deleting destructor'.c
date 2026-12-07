/*
 * XREFs of ??_ECUnmappedXmlString@@UEAAPEAXI@Z
 * Callers:
 *     ?_StandardDestroyCB@?$CDPA_Base@VCUnmappedXmlString@@VCTContainer_PolicyNewMem@@@@CAHPEAVCUnmappedXmlString@@PEAX@Z
 * Callees:
 *     ??1CUnmappedXmlString@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

LPVOID *__fastcall CUnmappedXmlString::`vector deleting destructor'(LPVOID *this, char a2)
{
  CUnmappedXmlString::~CUnmappedXmlString(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
