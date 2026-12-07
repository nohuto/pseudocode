/*
 * XREFs of ?SrcSurfaceAccessCheck@@YAHPEAVSURFACE@@@Z
 * Callers:
 *     GreMaskBlt
 *     GrePlgBlt
 *     NtGdiGetPixel
 *     NtGdiTransparentBlt
 * Callees:
 *     ?_SurfaceAccessCheck@@YAHPEAVSURFACE@@@Z
 */

__int64 __fastcall SrcSurfaceAccessCheck(struct SURFACE *a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( !*((_DWORD *)a1 + 164) || ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC) == *((_DWORD *)a1 + 164) )
  {
    return (unsigned int)_SurfaceAccessCheck(a1);
  }
  return v1;
}
