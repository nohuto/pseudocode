/*
 * XREFs of XLATEOBJ_iXlate
 * Callers:
 *     ?bSpUpdateShape@@YAHPEAVSPRITE@@KPEAUHDC__@@1KPEAU_BLENDFUNCTION@@PEAU_POINTL@@PEAUtagSIZE@@PEAU_RECTL@@@Z
 *     ?prunPlgRead16@@YAPEAU_PLGRUN@@PEAU_PLGDDA@@PEAU1@PEAE2PEAU_XLATEOBJ@@JJJ@Z
 *     ?prunPlgRead24@@YAPEAU_PLGRUN@@PEAU_PLGDDA@@PEAU1@PEAE2PEAU_XLATEOBJ@@JJJ@Z
 *     ?prunPlgRead32@@YAPEAU_PLGRUN@@PEAU_PLGDDA@@PEAU1@PEAE2PEAU_XLATEOBJ@@JJJ@Z
 *     ?pxrlStrRead16@@YAPEAU_XRUNLEN@@PEAU_STRDDA@@PEAU_STRRUN@@PEAE2PEAU_XLATEOBJ@@JJJ@Z
 *     ?pxrlStrRead16AND@@YAPEAU_XRUNLEN@@PEAU_STRDDA@@PEAU_STRRUN@@PEAE2PEAU_XLATEOBJ@@JJJ@Z
 *     ?pxrlStrRead16OR@@YAPEAU_XRUNLEN@@PEAU_STRDDA@@PEAU_STRRUN@@PEAE2PEAU_XLATEOBJ@@JJJ@Z
 *     ?pxrlStrRead24@@YAPEAU_XRUNLEN@@PEAU_STRDDA@@PEAU_STRRUN@@PEAE2PEAU_XLATEOBJ@@JJJ@Z
 *     ?pxrlStrRead24AND@@YAPEAU_XRUNLEN@@PEAU_STRDDA@@PEAU_STRRUN@@PEAE2PEAU_XLATEOBJ@@JJJ@Z
 *     ?pxrlStrRead24OR@@YAPEAU_XRUNLEN@@PEAU_STRDDA@@PEAU_STRRUN@@PEAE2PEAU_XLATEOBJ@@JJJ@Z
 *     ?pxrlStrRead32@@YAPEAU_XRUNLEN@@PEAU_STRDDA@@PEAU_STRRUN@@PEAE2PEAU_XLATEOBJ@@JJJ@Z
 *     ?pxrlStrRead32AND@@YAPEAU_XRUNLEN@@PEAU_STRDDA@@PEAU_STRRUN@@PEAE2PEAU_XLATEOBJ@@JJJ@Z
 *     ?pxrlStrRead32OR@@YAPEAU_XRUNLEN@@PEAU_STRDDA@@PEAU_STRRUN@@PEAE2PEAU_XLATEOBJ@@JJJ@Z
 *     ?vConvertAndSaveBGRATo32Bitfields@@YAXPEAEPEBKJJPEAU_XLATEOBJ@@VXEPALOBJ@@3@Z
 *     ?vConvertAndSaveBGRAToRGB16Bitfields@@YAXPEAEPEBKJJPEAU_XLATEOBJ@@VXEPALOBJ@@3@Z
 *     ?vLoadAndConvert16BitfieldsToBGRA@@YAXPEAKPEAEJJPEAU_XLATEOBJ@@@Z
 *     ?vLoadAndConvert32BitfieldsToBGRA@@YAXPEAKPEAEJJPEAU_XLATEOBJ@@@Z
 *     ?vSrcCopyS16D1@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS16D32@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS16D4@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS24D1@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS24D24@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS24D4@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS32D1@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS32D32@@YAXPEAUBLTINFO@@@Z
 *     ?vSrcCopyS32D4@@YAXPEAUBLTINFO@@@Z
 *     ?vTransparentCopy@@YAXPEAUBLTINFO@@@Z
 *     ?vTransparentCopyS16D8@@YAXPEAUBLTINFO@@@Z
 *     ?vTransparentCopyS24D8@@YAXPEAUBLTINFO@@@Z
 *     ?vTransparentCopyS32D8@@YAXPEAUBLTINFO@@@Z
 *     NtGdiXLATEOBJ_iXlate
 * Callees:
 *     ?bUMPDSecurityGateEx@@YAHXZ
 *     ?IsMSRC122568_Enabled@@YAHXZ
 *     ?pGetRGBXlate@XEPALOBJ@@QEAAPEAEXZ
 *     ?ulGetNearestFromPalentry@XEPALOBJ@@QEAAKUtagPALETTEENTRY@@K@Z
 *     ?XLATEOBJ_ulIndexToPalSurf@@YAEPEAU_XLATEOBJ@@PEBEK@Z
 */

ULONG __stdcall XLATEOBJ_iXlate(XLATEOBJ *pxlo, ULONG iColor)
{
  struct Gre::Base::SESSION_GLOBALS *v4; // r14
  FLONG flXlate; // ecx
  int v6; // eax
  ULONG cEntries; // ecx
  ULONG *v9; // rbp
  int v10; // esi
  const unsigned __int8 *RGBXlate; // rax
  unsigned int v12; // eax
  unsigned int NearestFromPalentryNoExactMatchFirst; // eax
  __int64 v14; // rdx
  ULONG v15; // ecx
  ULONG *pulXlate; // [rsp+40h] [rbp+8h] BYREF

  v4 = Gre::Base::Globals((Gre::Base *)pxlo);
  if ( !pxlo )
  {
    return iColor;
  }
  flXlate = pxlo->flXlate;
  if ( (flXlate & 1) != 0 )
  {
    return iColor;
  }
  if ( (flXlate & 2) != 0 )
  {
    v6 = IsMSRC122568_Enabled();
    cEntries = pxlo->cEntries;
    if ( !v6 )
    {
      if ( iColor > cEntries )
      {
LABEL_9:
        iColor %= cEntries;
      }
      return *(&pxlo[3].cEntries + iColor);
    }
    if ( cEntries )
    {
      if ( iColor >= cEntries )
      {
        goto LABEL_9;
      }
      return *(&pxlo[3].cEntries + iColor);
    }
    return 0;
  }
  if ( (flXlate & 4) != 0 )
  {
    return iColor == pxlo[3].cEntries;
  }
  if ( (pxlo[3].flXlate & 0x800) != 0 )
  {
    v9 = *(ULONG **)&pxlo[2].iSrcType;
  }
  else
  {
    v9 = *(ULONG **)&pxlo[2].iUniq;
  }
  v10 = bUMPDSecurityGateEx();
  if ( v10 && (!v9 || !*(_QWORD *)&pxlo[2].iSrcType) )
  {
    return 0;
  }
  if ( (v9[6] & 1) != 0 && *(_DWORD *)(*(_QWORD *)&pxlo[2].iSrcType + 28LL) == 256 )
  {
    pulXlate = v9;
    RGBXlate = XEPALOBJ::pGetRGBXlate((XEPALOBJ *)&pulXlate);
    if ( RGBXlate )
    {
      return XLATEOBJ_ulIndexToPalSurf(pxlo, RGBXlate, iColor);
    }
    return 0;
  }
  if ( v10 && !pxlo[1].pulXlate )
  {
    return 0;
  }
  pulXlate = pxlo[1].pulXlate;
  v12 = XEPALOBJ::ulIndexToRGB((__int64)&pulXlate, iColor);
  if ( (pxlo[3].flXlate & 0x800) == 0 )
  {
    if ( !v10 || *(_QWORD *)&pxlo[2].iUniq )
    {
      pulXlate = *(ULONG **)&pxlo[2].iUniq;
      return XEPALOBJ::ulGetNearestFromPalentry((XEPALOBJ *)&pulXlate, v12, pulXlate[7] == 0);
    }
    return 0;
  }
  if ( v10 && !*(_QWORD *)&pxlo[2].iSrcType )
  {
    return 0;
  }
  pulXlate = *(ULONG **)&pxlo[2].iSrcType;
  NearestFromPalentryNoExactMatchFirst = XEPALOBJ::ulGetNearestFromPalentryNoExactMatchFirst((__int64)&pulXlate, v12);
  v14 = *(_QWORD *)&pxlo[2].iSrcType;
  v15 = NearestFromPalentryNoExactMatchFirst;
  if ( v14 == *((_QWORD *)v4 + 750) )
  {
    if ( NearestFromPalentryNoExactMatchFirst >= 0xA )
    {
      return NearestFromPalentryNoExactMatchFirst + 236;
    }
    return v15;
  }
  if ( v10 && ((*(_DWORD *)(v14 + 24) & 0x100) == 0 || NearestFromPalentryNoExactMatchFirst >= *(_DWORD *)(v14 + 28)) )
  {
    return 0;
  }
  if ( (pxlo[3].flXlate & 0x1000) != 0 )
  {
    return *(unsigned __int8 *)(*(_QWORD *)(v14 + 80) + NearestFromPalentryNoExactMatchFirst + 4LL);
  }
  else
  {
    return *(unsigned __int8 *)(*(_QWORD *)(v14 + 72) + NearestFromPalentryNoExactMatchFirst + 4LL);
  }
}
