/*
 * XREFs of ?CreateScaledDIB@CTranscodedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBITMAP__@@W4DESKTOP_WALLPAPER_POSITION@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CreateScaledDIB@CMemoryCachedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBITMAP__@@W4DESKTOP_WALLPAPER_POSITION@@@Z
 */

__int64 __fastcall CTranscodedImage::CreateScaledDIB(
        CTranscodedImage *a1,
        HDC a2,
        unsigned int a3,
        unsigned int a4,
        int a5,
        HBITMAP *a6)
{
  int ScaledDIB; // eax
  unsigned int v11; // ebx
  __int64 v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a6 = 0LL;
  ScaledDIB = CTranscodedImage::_CheckForRetranscode(a1, a3, a4);
  v11 = ScaledDIB;
  if ( ScaledDIB < 0 )
  {
    v13 = 1564LL;
LABEL_6:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v13,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)ScaledDIB);
    return v11;
  }
  ScaledDIB = CMemoryCachedImage::CreateScaledDIB((__int64)a1, a2, (void *)a3, a4, a5, a6);
  v11 = ScaledDIB;
  if ( ScaledDIB < 0 )
  {
    v13 = 1566LL;
    goto LABEL_6;
  }
  return v11;
}
