/*
 * XREFs of ??_GCUnmappedXmlAttrib@@UEAAPEAXI@Z
 * Callers:
 *     ?_StandardDestroyCB@?$CDPA_Base@VCUnmappedXmlAttrib@@VCTContainer_PolicyNewMem@@@@CAHPEAVCUnmappedXmlAttrib@@PEAX@Z
 * Callees:
 *     ??1CUnmappedXmlAttrib@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

LPVOID *__fastcall CUnmappedXmlAttrib::`scalar deleting destructor'(LPVOID *this, char a2)
{
  CUnmappedXmlAttrib::~CUnmappedXmlAttrib(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
