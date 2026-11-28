/*
 * XREFs of ?GetSlideshow@CDesktopWallpaper@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x18003AB40
 * Callers:
 *     ?_WriteSlideshow@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z @ 0x18055DC94 (-_WriteSlideshow@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z.c)
 *     ?s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CAXPEAX@Z @ 0x18055E030 (-s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CAXPEAX@Z.c)
 * Callees:
 *     ?s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z @ 0x18006E280 (-s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z.c)
 *     ?s_IsInternalFile@CWallpaperRenderer@@SA_NPEBG@Z @ 0x1800BC9C8 (-s_IsInternalFile@CWallpaperRenderer@@SA_NPEBG@Z.c)
 *     ?_EnsureSlideshow@CDesktopWallpaper@@AEAA_NXZ @ 0x1800BDE28 (-_EnsureSlideshow@CDesktopWallpaper@@AEAA_NXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z @ 0x18017ADCA (-GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?s_ConvertToShellItemArray@CFileSource@@SAJPEAV1@PEAPEAUIShellItemArray@@@Z @ 0x18017B860 (-s_ConvertToShellItemArray@CFileSource@@SAJPEAV1@PEAPEAUIShellItemArray@@@Z.c)
 */

int __fastcall CDesktopWallpaper::GetSlideshow(CDesktopWallpaper *this, struct IShellItemArray **a2)
{
  int result; // eax
  __int64 v5; // rcx
  unsigned __int16 v6[264]; // [rsp+20h] [rbp-228h] BYREF

  result = -2147467261;
  if ( a2 )
  {
    v5 = *((_QWORD *)this + 129);
    if ( v5 && (*(_BYTE *)v5 & 8) != 0 )
    {
      result = CFileSource::s_ConvertToShellItemArray(*(struct CFileSource **)(v5 + 40), a2);
    }
    else
    {
      if ( (int)CWallpaperRenderer::s_GetWallpaperHelper(v6, (unsigned int)a2) < 0
        || v6[0] && !CWallpaperRenderer::s_IsInternalFile(v6)
        || !CDesktopWallpaper::_EnsureSlideshow((CDesktopWallpaper *)((char *)this - 32)) )
      {
LABEL_6:
        result = CShellItemArrayAsCollection_CreateInstance(0LL, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, a2);
        if ( result >= 0 )
          return 1;
        return result;
      }
      result = CSlideshow::GetSlideshow(*((CSlideshow **)this + 128), a2);
    }
    if ( result >= 0 )
      return result;
    goto LABEL_6;
  }
  return result;
}
