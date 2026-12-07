/*
 * XREFs of ?iComplexity@RGNOBJ@@QEBAJXZ
 * Callers:
 *     ??0BOUNDCLIPRGNTOSURFACE@@QEAA@PEAU_SURFOBJ@@PEAPEAU_CLIPOBJ@@@Z
 *     ??0ENUMUNDERLAYS@@QEAA@PEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@@Z
 *     ?bSpUpdateDeviceSurface@@YAHPEAU_SURFOBJ@@PEAPEAU_CLIPOBJ@@AEAVRGNOBJ@@PEAVECLIPOBJ@@@Z
 *     ?GdiUpdateSpriteDevLockEnd@@YAHAEAVXDCOBJ@@@Z
 *     ?GreExtSelectClipRgnLocked@@YAHAEAVXDCOBJ@@PEAU_RECTL@@H@Z
 *     ?GreUpdateSpriteDevLockEnd@@YAHAEAVXDCOBJ@@H@Z
 *     ?iSelect@DC@@QEAAHPEAVREGION@@H@Z
 *     ?iSelectTightenRao@DC@@QEAAHPEAVREGION@@H@Z
 *     ?iSetMetaRgn@DC@@QEAAHXZ
 *     ?NtGdiInvertRgnInternal@@YAHPEAUHDC__@@PEAUHRGN__@@@Z
 *     ?vSpAddAndCompactDirtyRect@@YAXPEAVSPRITE@@VERECTL@@@Z
 *     ?vSpAddAndCompactDirtyRegion@@YAXPEAVSPRITE@@PEAVREGION@@@Z
 *     ?vSpComputeNoPresentRegion@@YAXPEAU_SPRITESTATE@@H@Z
 *     ?vSpUpdateWndobjOverlap@@YAXPEAU_SPRITESTATE@@PEAVEWNDOBJ@@@Z
 *     ?vUpdateClientRgnOnSpriteOverlap@@YAXPEAVEWNDOBJ@@AEAVRGNOBJ@@@Z
 *     EngFillPath
 *     EngStrokeAndFillPath
 *     GreRectVisible
 *     GreUpdateSpriteVisRgn
 *     NtGdiExtFloodFill
 *     NtGdiFillRgn
 *     NtGdiFrameRgn
 *     NtGdiOffsetClipRgn
 * Callees:
 *     <none>
 */

__int64 __fastcall RGNOBJ::iComplexity(RGNOBJ *this)
{
  __int64 v1; // r8
  __int64 v2; // rax
  unsigned int v3; // edx
  __int64 v4; // rcx

  v1 = *(_QWORD *)this;
  v2 = *(_QWORD *)this + 52LL;
  if ( !*(_QWORD *)this )
  {
    v2 = 28LL;
  }
  v3 = 1;
  if ( *(_DWORD *)v2 != 1 )
  {
    v4 = v1 + 48;
    if ( !v1 )
    {
      v4 = 24LL;
    }
    return (unsigned int)(*(_DWORD *)v4 > 0x38u) + 2;
  }
  return v3;
}
