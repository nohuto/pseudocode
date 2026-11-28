/*
 * XREFs of ?_StandardDestroyCB@?$CDPA_Base@VCUnmappedXmlAttrib@@VCTContainer_PolicyNewMem@@@@CAHPEAVCUnmappedXmlAttrib@@PEAX@Z @ 0x1805AEE20
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCUnmappedXmlAttrib@@UEAAPEAXI@Z @ 0x1805A8E00 (--_GCUnmappedXmlAttrib@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CDPA_Base<CUnmappedXmlAttrib,CTContainer_PolicyNewMem>::_StandardDestroyCB(LPVOID *p, void *pData)
{
  if ( p )
    CUnmappedXmlAttrib::`scalar deleting destructor'(p, 1);
  return 1LL;
}
