/*
 * XREFs of ?CreateThumbnailFromClipboardProperty@@YAJAEBUtagPROPVARIANT@@UtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x180501E28
 * Callers:
 *     ?_GetThumbnailInternal@CPropertyThumbnailHandler@@IEAAJPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x180502CD8 (-_GetThumbnailInternal@CPropertyThumbnailHandler@@IEAAJPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?CreateMetaFileFromClipboardProperty@@YAJPEAEIUtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x180501B10 (-CreateMetaFileFromClipboardProperty@@YAJPEAEIUtagSIZE@@PEAPEAUHBITMAP__@@@Z.c)
 *     CalcBitsOffsetInDIB @ 0x18050309C (CalcBitsOffsetInDIB.c)
 */

__int64 __fastcall CreateThumbnailFromClipboardProperty(
        const struct tagPROPVARIANT *a1,
        struct tagSIZE a2,
        HBITMAP *a3)
{
  unsigned int v4; // ebx
  LARGE_INTEGER hVal; // rcx
  __int64 v6; // r8
  const BYTE *v7; // r10
  CHAR *v8; // r10

  *a3 = 0LL;
  v4 = -2147221398;
  if ( a1->vt == 71 )
  {
    hVal = a1->hVal;
    if ( *(_DWORD *)(hVal.QuadPart + 4) == -1 )
    {
      v6 = *(_QWORD *)(hVal.QuadPart + 8);
      if ( (unsigned int)(*(_DWORD *)hVal.QuadPart - 4) > 4 )
      {
        v7 = (const BYTE *)(v6 + 4);
        if ( *(_DWORD *)v6 == 3 )
        {
          return (unsigned int)CreateMetaFileFromClipboardProperty(v7, *(_DWORD *)hVal.QuadPart - 8, a2, a3);
        }
        else if ( *(_DWORD *)v6 == 8
               && *(_DWORD *)v7 == 40
               && CalcBitsOffsetInDIB((struct tagBITMAPINFO *)(v6 + 4))
               && (unsigned int)ConvertDIBSECTIONToThumbnail(v8) )
        {
          return 0;
        }
      }
    }
  }
  return v4;
}
