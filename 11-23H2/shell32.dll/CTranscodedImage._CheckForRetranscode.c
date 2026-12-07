/*
 * XREFs of ?_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z
 * Callers:
 *     ?CreateScaledDIB@CTranscodedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBITMAP__@@W4DESKTOP_WALLPAPER_POSITION@@@Z
 *     ?GetSize@CTranscodedImage@@UEAAJPEAI0@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?DeleteFileW@CTranscodedImage@@QEAAJ_N@Z
 *     ?GetPath@CTranscodedImage@@UEBAJPEAGI@Z
 *     ?GetSize@CMemoryCachedImage@@UEAAJPEAI0@Z
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z
 *     ?Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ
 *     __security_check_cookie
 */

__int64 __fastcall CTranscodedImage::_CheckForRetranscode(CTranscodedImage *this, int a2, int a3)
{
  unsigned int v4; // edi
  char v5; // si
  unsigned int Size; // eax
  int Path; // eax
  __int64 v9; // rdx
  int v10; // [rsp+28h] [rbp-240h]
  unsigned int v11; // [rsp+30h] [rbp-238h] BYREF
  unsigned int v12[3]; // [rsp+34h] [rbp-234h] BYREF
  unsigned __int16 v13[264]; // [rsp+40h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  v4 = 0;
  v5 = 0;
  if ( *((_BYTE *)this + 1461) && (*((_DWORD *)this + 149) != a2 || *((_DWORD *)this + 150) != a3)
    || (Size = CMemoryCachedImage::GetSize(this, v12, &v11),
        v10 = -2147418113,
        (int)wil::details::in1diag3::Log_IfFailedWithExpected(
               retaddr,
               1764LL,
               (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
               (const char *)Size,
               1u,
               v10) >= 0)
    && (*((_DWORD *)this + 364) > v11 || *((_DWORD *)this + 363) > v12[0]) )
  {
    v5 = 1;
  }
  if ( *((_BYTE *)this + 1460) && v5 )
  {
    Path = CTranscodedImage::GetPath((const WCHAR *)this, (char *)v13, 0x104u);
    v4 = Path;
    if ( Path < 0 )
    {
      v9 = 1776LL;
LABEL_20:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        v9,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)Path);
      goto LABEL_6;
    }
    if ( v13[0] )
    {
      Path = CTranscodedImage::DeleteFileW((WCHAR *)this);
      v4 = Path;
      if ( Path < 0 )
      {
        v9 = 1779LL;
        goto LABEL_20;
      }
      Path = CTranscodedImage::Init(this, (char *)v13, 0);
      v4 = Path;
      if ( Path < 0 )
      {
        v9 = 1781LL;
        goto LABEL_20;
      }
    }
  }
LABEL_6:
  *((_BYTE *)this + 1460) = 0;
  return v4;
}
