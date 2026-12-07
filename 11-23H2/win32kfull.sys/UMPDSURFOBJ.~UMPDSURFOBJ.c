/*
 * XREFs of ??1UMPDSURFOBJ@@QEAA@XZ
 * Callers:
 *     NtGdiEngAlphaBlend
 *     NtGdiEngBitBlt
 *     NtGdiEngCheckAbort
 *     NtGdiEngCopyBits
 *     NtGdiEngEraseSurface
 *     NtGdiEngFillPath
 *     NtGdiEngGradientFill
 *     NtGdiEngLineTo
 *     NtGdiEngPaint
 *     NtGdiEngPlgBlt
 *     NtGdiEngStretchBlt
 *     NtGdiEngStretchBltROP
 *     NtGdiEngStrokeAndFillPath
 *     NtGdiEngStrokePath
 *     NtGdiEngTextOut
 *     NtGdiEngTransparentBlt
 *     NtGdiPATHOBJ_vEnumStartClipLines
 * Callees:
 *     ?Cleanup@UMPDSURFOBJ@@SAXPEAX@Z
 */

void __fastcall UMPDSURFOBJ::~UMPDSURFOBJ(UMPDSURFOBJ *this)
{
  if ( *((_DWORD *)this + 14) )
  {
    PopThreadGuardedObject((__int64)this + 24);
    *((_DWORD *)this + 14) = 0;
  }
  UMPDSURFOBJ::Cleanup(this);
  if ( *((_DWORD *)this + 14) )
  {
    PopThreadGuardedObject((__int64)this + 24);
    *((_DWORD *)this + 14) = 0;
  }
}
