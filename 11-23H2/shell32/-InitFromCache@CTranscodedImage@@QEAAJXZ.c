/*
 * XREFs of ?InitFromCache@CTranscodedImage@@QEAAJXZ @ 0x1800DE7A8
 * Callers:
 *     ?Init@CMultimonWallpaperState@@QEAAJPEAUHWND__@@PEA_N@Z @ 0x1801547C0 (-Init@CMultimonWallpaperState@@QEAAJPEAUHWND__@@PEA_N@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18009DFBC (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1E70 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetTranscodedImageData@CTranscodedImage@@IEBAJPEAUTRANSCODED_IMAGE_DATA@1@@Z @ 0x1800DE8B8 (-_GetTranscodedImageData@CTranscodedImage@@IEBAJPEAUTRANSCODED_IMAGE_DATA@1@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?Init@CMemoryCachedImage@@UEAAJPEBG_N1@Z @ 0x1801546F0 (-Init@CMemoryCachedImage@@UEAAJPEBG_N1@Z.c)
 *     ?v_Reset@CTranscodedImage@@UEAAXXZ @ 0x1801571F0 (-v_Reset@CTranscodedImage@@UEAAXXZ.c)
 */

__int64 __fastcall CTranscodedImage::InitFromCache(CTranscodedImage *this)
{
  int TranscodedImageData; // eax
  int v3; // ebx
  __int64 v4; // rdx
  unsigned int v6; // eax
  _BYTE v7[8]; // [rsp+30h] [rbp-338h] BYREF
  int v8; // [rsp+38h] [rbp-330h]
  int v9; // [rsp+3Ch] [rbp-32Ch]
  unsigned __int16 v10[128]; // [rsp+250h] [rbp-118h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+368h] [rbp+0h]

  TranscodedImageData = CTranscodedImage::_GetTranscodedImageData(
                          this,
                          (struct CTranscodedImage::TRANSCODED_IMAGE_DATA *)v7);
  v3 = TranscodedImageData;
  if ( TranscodedImageData >= 0 )
  {
    v6 = CMemoryCachedImage::Init(this, (const unsigned __int16 *)this + 306, 0, 1);
    v3 = wil::details::in1diag3::Log_IfFailedMsg(
           retaddr,
           (void *)0x3D3,
           (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
           (const char *)v6,
           (__int64)"%ls",
           (const char *)this + 612);
    if ( v3 < 0 )
      goto LABEL_4;
    TranscodedImageData = StringCchCopyW((char *)this + 1196, 128LL, (char *)v10);
    v3 = TranscodedImageData;
    if ( TranscodedImageData >= 0 )
    {
      *((_DWORD *)this + 363) = v8;
      *((_DWORD *)this + 364) = v9;
      return (unsigned int)v3;
    }
    v4 = 982LL;
  }
  else
  {
    v4 = 977LL;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v4,
    (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
    (const char *)(unsigned int)TranscodedImageData);
LABEL_4:
  CTranscodedImage::v_Reset(this);
  return (unsigned int)v3;
}
