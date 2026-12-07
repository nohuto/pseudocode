/*
 * XREFs of ??1RGNOBJAPI@@QEAA@XZ
 * Callers:
 *     ?GdiGetSpriteClipRgns@@YAHPEAUHDEV__@@PEAUHRGN__@@@Z
 *     ?InternalSpritesCollision@@YAHPEAUHDEV__@@PEAUHWND__@@PEAUHRGN__@@@Z
 *     ?NtGdiInvertRgnInternal@@YAHPEAUHDC__@@PEAUHRGN__@@@Z
 *     ?vForceClientRgnUpdate@@YAXXZ
 *     ?vSpComputeNoPresentRegion@@YAXPEAU_SPRITESTATE@@H@Z
 *     GreGetRandomRgn
 *     GreScaleRgn
 *     GreScaleRgnToDestLogPixel
 *     GreSetClientRgn
 *     GreUpdateSpriteClipRgn
 *     GreUpdateSpriteVisRgn
 *     NtGdiFillRgn
 *     NtGdiFrameRgn
 *     W32kCddClipRegion
 * Callees:
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 */

void __fastcall RGNOBJAPI::~RGNOBJAPI(RGNOBJAPI *this)
{
  if ( !*((_DWORD *)this + 12) )
  {
    RGNOBJ::UpdateUserRgn((__int64)this);
  }
  if ( *(_QWORD *)this )
  {
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)this + 12LL));
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)this + 8);
}
