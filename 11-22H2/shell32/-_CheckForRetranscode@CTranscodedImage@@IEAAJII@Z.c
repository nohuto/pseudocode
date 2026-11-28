/*
 * XREFs of ?_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z @ 0x180057DB0
 * Callers:
 *     ?CreateScaledDIB@CTranscodedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBITMAP__@@W4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x180057C80 (-CreateScaledDIB@CTranscodedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBITMA.c)
 *     ?GetSize@CTranscodedImage@@UEAAJPEAI0@Z @ 0x180057D20 (-GetSize@CTranscodedImage@@UEAAJPEAI0@Z.c)
 * Callees:
 *     ?GetSize@CMemoryCachedImage@@UEAAJPEAI0@Z @ 0x180057E90 (-GetSize@CMemoryCachedImage@@UEAAJPEAI0@Z.c)
 *     ?Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ @ 0x18007F830 (-Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D14B0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DeleteFileW@CTranscodedImage@@QEAAJ_N@Z @ 0x1800DFD84 (-DeleteFileW@CTranscodedImage@@QEAAJ_N@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z @ 0x180154250 (-Init@CTranscodedImage@@UEAAJPEBG_N1@Z.c)
 *     ?GetPath@CTranscodedImage@@UEBAJPEAGI@Z @ 0x1801D99E0 (-GetPath@CTranscodedImage@@UEBAJPEAGI@Z.c)
 */

__int64 __fastcall CTranscodedImage::_CheckForRetranscode(CTranscodedImage *this, int a2, int a3)
{
  unsigned int v4; // edi
  char v5; // si
  unsigned int Size; // eax
  int Path; // eax
  bool v9; // dl
  __int64 v10; // rdx
  int v11; // [rsp+20h] [rbp-248h]
  unsigned int v12; // [rsp+30h] [rbp-238h] BYREF
  unsigned int v13[3]; // [rsp+34h] [rbp-234h] BYREF
  unsigned __int16 v14[264]; // [rsp+40h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  v4 = 0;
  v5 = 0;
  if ( *((_BYTE *)this + 1461) && (*((_DWORD *)this + 149) != a2 || *((_DWORD *)this + 150) != a3)
    || (Size = CMemoryCachedImage::GetSize(this, v13, &v12),
        (int)wil::details::in1diag3::Log_IfFailedWithExpected(
               retaddr,
               (void *)0x6E4,
               (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
               (const char *)Size,
               1,
               255) >= 0)
    && (*((_DWORD *)this + 364) > v12 || *((_DWORD *)this + 363) > v13[0]) )
  {
    v5 = 1;
  }
  if ( *((_BYTE *)this + 1460) && v5 )
  {
    Path = CTranscodedImage::GetPath(this, v14, 0x104u);
    v4 = Path;
    if ( Path < 0 )
    {
      v10 = 1776LL;
LABEL_20:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v10,
        (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)Path,
        v11);
      goto LABEL_6;
    }
    if ( v14[0] )
    {
      Path = CTranscodedImage::DeleteFileW(this, v9);
      v4 = Path;
      if ( Path < 0 )
      {
        v10 = 1779LL;
        goto LABEL_20;
      }
      Path = CTranscodedImage::Init(this, v14, 0, 1);
      v4 = Path;
      if ( Path < 0 )
      {
        v10 = 1781LL;
        goto LABEL_20;
      }
    }
  }
LABEL_6:
  *((_BYTE *)this + 1460) = 0;
  return v4;
}
