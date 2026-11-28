/*
 * XREFs of ?_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z @ 0x1800334EC
 * Callers:
 *     ?GetSize@CTranscodedImage@@UEAAJPEAI0@Z @ 0x1800333B0 (-GetSize@CTranscodedImage@@UEAAJPEAI0@Z.c)
 *     ?CreateScaledDIB@CTranscodedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBITMAP__@@W4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x180033450 (-CreateScaledDIB@CTranscodedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBITMA.c)
 * Callees:
 *     ?GetPath@CTranscodedImage@@UEBAJPEAGI@Z @ 0x1800357F0 (-GetPath@CTranscodedImage@@UEBAJPEAGI@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ @ 0x18006FAB0 (-Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ.c)
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N11@Z @ 0x1800BBF30 (-Init@CTranscodedImage@@UEAAJPEBG_N11@Z.c)
 *     ?GetSize@CMemoryCachedImage@@UEAAJPEAI0@Z @ 0x1800E6500 (-GetSize@CMemoryCachedImage@@UEAAJPEAI0@Z.c)
 *     ?DeleteFileW@CTranscodedImage@@QEAAJ_N@Z @ 0x1800EA464 (-DeleteFileW@CTranscodedImage@@QEAAJ_N@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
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
  if ( *((_BYTE *)this + 1477) && (*((_DWORD *)this + 153) != a2 || *((_DWORD *)this + 154) != a3)
    || (Size = CMemoryCachedImage::GetSize(this, v13, &v12),
        wil::details::in1diag3::Log_IfFailedWithExpected(
          retaddr,
          (void *)0x4EF,
          (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)Size,
          1,
          0x8000FFFF) >= 0)
    && (*((_DWORD *)this + 368) > v12 || *((_DWORD *)this + 367) > v13[0]) )
  {
    v5 = 1;
  }
  if ( *((_BYTE *)this + 1476) && v5 )
  {
    Path = CTranscodedImage::GetPath(this, v14, 0x104u);
    v4 = Path;
    if ( Path < 0 )
    {
      v10 = 1275LL;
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
        v10 = 1278LL;
        goto LABEL_20;
      }
      Path = CTranscodedImage::Init(this, v14, 0, 1, 1);
      v4 = Path;
      if ( Path < 0 )
      {
        v10 = 1280LL;
        goto LABEL_20;
      }
    }
  }
LABEL_6:
  *((_BYTE *)this + 1476) = 0;
  return v4;
}
