/*
 * XREFs of ?GetSlideshow@CDesktopWallpaper@@UEAAJPEAPEAUIShellItemArray@@@Z
 * Callers:
 *     ?_WriteSlideshow@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z
 *     ?s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CAXPEAX@Z
 * Callees:
 *     ?_EnsureSlideshow@CDesktopWallpaper@@AEAA_NXZ
 *     ?GetSlideshow@CSlideshow@@QEAAJPEAPEAUIShellItemArray@@@Z
 *     ?s_ConvertToShellItemArray@CFileSource@@SAJPEAV1@PEAPEAUIShellItemArray@@@Z
 *     ?s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z
 *     ?s_IsInternalFile@CWallpaperRenderer@@SA_NPEBG@Z
 *     __security_check_cookie
 */

__int64 __fastcall CDesktopWallpaper::GetSlideshow(CDesktopWallpaper *this, struct IShellItemArray **a2)
{
  __int64 result; // rax
  __int64 v5; // rcx
  unsigned __int16 v6[264]; // [rsp+20h] [rbp-228h] BYREF

  result = 2147500035LL;
  if ( a2 )
  {
    v5 = *((_QWORD *)this + 129);
    if ( v5 && (*(_BYTE *)v5 & 8) != 0 )
    {
      result = CFileSource::s_ConvertToShellItemArray(*(struct CFileSource **)(v5 + 40), a2);
    }
    else
    {
      if ( (int)CWallpaperRenderer::s_GetWallpaperHelper(v6) < 0
        || v6[0] && !CWallpaperRenderer::s_IsInternalFile(v6)
        || !CDesktopWallpaper::_EnsureSlideshow((CDesktopWallpaper *)((char *)this - 32)) )
      {
LABEL_11:
        result = CShellItemArrayAsCollection_CreateInstance(
                   0LL,
                   (__int64)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                   (__int64)a2);
        if ( (int)result >= 0 )
        {
          return 1LL;
        }
        return result;
      }
      result = CSlideshow::GetSlideshow(*((CSlideshow **)this + 128), a2);
    }
    if ( (int)result >= 0 )
    {
      return result;
    }
    goto LABEL_11;
  }
  return result;
}
