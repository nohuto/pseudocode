/*
 * XREFs of ??_GCUnmappedXmlAttrib@@UEAAPEAXI@Z @ 0x180511370
 * Callers:
 *     ?_StandardDestroyCB@?$CDPA_Base@VCUnmappedXmlAttrib@@VCTContainer_PolicyNewMem@@@@CAHPEAVCUnmappedXmlAttrib@@PEAX@Z @ 0x180517290 (-_StandardDestroyCB@-$CDPA_Base@VCUnmappedXmlAttrib@@VCTContainer_PolicyNewMem@@@@CAHPEAVCUnmapp.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CUnmappedXmlAttrib@@UEAA@XZ @ 0x180510EDC (--1CUnmappedXmlAttrib@@UEAA@XZ.c)
 */

LPVOID *__fastcall CUnmappedXmlAttrib::`scalar deleting destructor'(LPVOID *this, char a2)
{
  CUnmappedXmlAttrib::~CUnmappedXmlAttrib(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
