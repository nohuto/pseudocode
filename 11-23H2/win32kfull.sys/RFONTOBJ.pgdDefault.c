/*
 * XREFs of ?pgdDefault@RFONTOBJ@@QEAAPEAU_GLYPHDATA@@XZ
 * Callers:
 *     ?bGetGlyphMetrics@RFONTOBJ@@QEAAHKPEAU_GLYPHPOS@@PEAGPEAVXDCOBJ@@PEAVESTROBJ@@@Z
 *     ?bGetGlyphMetricsPlus@RFONTOBJ@@QEAAHKPEAU_GLYPHPOS@@PEAGPEAHPEAVXDCOBJ@@PEAVESTROBJ@@@Z
 *     ?bGetWidthData@RFONTOBJ@@QEAAHPEAU_WIDTHDATA@@AEAVXDCOBJ@@@Z
 *     ?FindLinkedGlyphDataPlus@RFONTOBJ@@QEAAPEAU_GLYPHDATA@@PEAVXDCOBJ@@PEAVESTROBJ@@GKKPEAHHH@Z
 *     ?pgdGetEudcMetrics@RFONTOBJ@@QEAAPEAU_GLYPHDATA@@GPEAV1@@Z
 *     ?pgdGetEudcMetricsPlus@RFONTOBJ@@QEAAPEAU_GLYPHDATA@@GPEAV1@@Z
 *     ?vCharPos_H1@ESTROBJ@@QEAAXAEAVXDCOBJ@@AEAVRFONTOBJ@@JJPEBJVEFLOAT@@@Z
 *     ?wpgdGetLinkMetricsPlus@RFONTOBJ@@QEAAPEAU_GLYPHDATA@@PEAVXDCOBJ@@PEAVESTROBJ@@PEBG2KPEAHH@Z
 * Callees:
 *     ?bAllocateCache@RFONTOBJ@@QEAAHPEAV1@@Z
 *     ?bInsertMetricsPlus@RFONTOBJ@@QEAAHPEAPEAU_GLYPHDATA@@G@Z
 */

struct _GLYPHDATA *__fastcall RFONTOBJ::pgdDefault(RFONTOBJ *this, struct RFONTOBJ *a2)
{
  __int64 v4; // rcx
  struct _GLYPHDATA **v5; // rdx
  unsigned __int16 v6; // r8

  if ( !*(_QWORD *)(*(_QWORD *)this + 480LL) && !(unsigned int)RFONTOBJ::bAllocateCache(this, a2) )
  {
    return 0LL;
  }
  v4 = *(_QWORD *)this;
  v5 = (struct _GLYPHDATA **)(*(_QWORD *)(*(_QWORD *)this + 480LL) + 8LL);
  if ( !*v5 )
  {
    if ( (*(_DWORD *)(v4 + 84) & 2) != 0 )
    {
      v6 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 120) + 32LL) + 116LL);
    }
    else
    {
      v6 = *(_WORD *)(v4 + 460);
    }
    RFONTOBJ::bInsertMetricsPlus(this, v5, v6);
  }
  return *(struct _GLYPHDATA **)(*(_QWORD *)(*(_QWORD *)this + 480LL) + 8LL);
}
