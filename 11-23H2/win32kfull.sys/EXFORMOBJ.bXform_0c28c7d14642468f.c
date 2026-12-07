/*
 * XREFs of ?bXform@EXFORMOBJ@@QEAAHPEAU_POINTL@@_K@Z
 * Callers:
 *     ?bSpDwmValidateSurface@@YAHAEAVXDCOBJ@@HHHH@Z
 *     ?bXform@EXFORMOBJ@@QEAAHAEAVERECTL@@@Z
 *     ?GreLineTo@@YAHPEAUHDC__@@HH@Z
 *     ?GreStretchDIBitsInternalImpl@@YAHPEAUHDC__@@HHHHHHHHAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KKIPEAX@Z
 *     ?Msk@BLTRECORD@@QEAAHHHHH@Z
 *     ?Src@BLTRECORD@@QEAAHHHHH@Z
 *     ?Trg@BLTRECORD@@QEAAHHHHH@Z
 *     GreGetAppClipBox
 *     GreGetBoundsRect
 *     GreSetBoundsRect
 *     NtGdiExtFloodFill
 *     NtGdiGetPixel
 *     NtGdiPtVisible
 *     NtGdiSetPixel
 *     XFORMOBJ_bApplyXform
 * Callees:
 *     bCvtPts1
 */

__int64 __fastcall EXFORMOBJ::bXform(EXFORMOBJ *this, struct _POINTL *a2, __int64 a3)
{
  __int64 v3; // rcx
  unsigned int v4; // ecx
  int v6; // eax

  v3 = *(_QWORD *)this;
  if ( (*(_BYTE *)(v3 + 32) & 0x43) == 0x43 )
  {
    return 1;
  }
  v6 = bCvtPts1(v3, (int *)a2, a3);
  v4 = 0;
  if ( v6 )
  {
    return 1;
  }
  return v4;
}
