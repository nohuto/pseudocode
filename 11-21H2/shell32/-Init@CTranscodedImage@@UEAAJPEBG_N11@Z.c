/*
 * XREFs of ?Init@CTranscodedImage@@UEAAJPEBG_N11@Z @ 0x1800BBF30
 * Callers:
 *     ?_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z @ 0x1800334EC (-_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z.c)
 *     ?UpdateNextMonitor@CMultimonWallpaperState@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@W4DESKTOP_WALLPAPER_POSITION@@_N@Z @ 0x18017651A (-UpdateNextMonitor@CMultimonWallpaperState@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@W4DESKTOP_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ReadPolicyForWallpaper@@YAHPEAGK@Z @ 0x180054D94 (-ReadPolicyForWallpaper@@YAHPEAGK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Reset@CMemoryCachedImage@@QEAAXXZ @ 0x18006FCDC (-Reset@CMemoryCachedImage@@QEAAXXZ.c)
 *     PrefetchFile @ 0x18006FE08 (PrefetchFile.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18007046C (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?_GetTranscodedImageData@CTranscodedImage@@IEBAJPEAUTRANSCODED_IMAGE_DATA@1@@Z @ 0x180071008 (-_GetTranscodedImageData@CTranscodedImage@@IEBAJPEAUTRANSCODED_IMAGE_DATA@1@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CompareGPWallpaperModifiedTimeAgainstCache@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18007E94C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CompareGPWallpaperModifiedTimeAgainstCach.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Init@CMemoryCachedImage@@UEAAJPEBG_N11@Z @ 0x1800BC810 (-Init@CMemoryCachedImage@@UEAAJPEBG_N11@Z.c)
 *     ?IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z @ 0x1800BCA44 (-IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z.c)
 *     ?GetStreamFromParsingName@@YAJPEBGKPEAPEAUIStream@@@Z @ 0x1800BDED0 (-GetStreamFromParsingName@@YAJPEBGKPEAPEAUIStream@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     ?Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ @ 0x180165934 (-Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ.c)
 *     ?Init@TRANSCODED_IMAGE_DATA@CTranscodedImage@@QEAAXPEBG@Z @ 0x1801764B0 (-Init@TRANSCODED_IMAGE_DATA@CTranscodedImage@@QEAAXPEBG@Z.c)
 *     ?_CheckSystemWallpaperForBestMatch@CTranscodedImage@@QEAAJPEBGPEAGI@Z @ 0x180176666 (-_CheckSystemWallpaperForBestMatch@CTranscodedImage@@QEAAJPEBGPEAGI@Z.c)
 *     ?_SetTranscodedImageData@CTranscodedImage@@IEAAJPEBUTRANSCODED_IMAGE_DATA@1@@Z @ 0x180176BE0 (-_SetTranscodedImageData@CTranscodedImage@@IEAAJPEBUTRANSCODED_IMAGE_DATA@1@@Z.c)
 *     ?_Clone@CMemoryCachedImage@@IEAAJXZ @ 0x180561B80 (-_Clone@CMemoryCachedImage@@IEAAJXZ.c)
 *     ?_GetFileStat@CMemoryCachedImage@@IEAAJPEAUIStream@@_NPEAU_FILETIME@@PEAI@Z @ 0x180562CC8 (-_GetFileStat@CMemoryCachedImage@@IEAAJPEAUIStream@@_NPEAU_FILETIME@@PEAI@Z.c)
 *     ?_SaveFileToDisk@CMemoryCachedImage@@IEAAJPEBG@Z @ 0x1805634B8 (-_SaveFileToDisk@CMemoryCachedImage@@IEAAJPEBG@Z.c)
 *     ?_TranscodeFile@CTranscodedImage@@IEAAJPEBG0@Z @ 0x180563660 (-_TranscodeFile@CTranscodedImage@@IEAAJPEBG0@Z.c)
 *     ParseWallpaperFilenameForAppcompat @ 0x1805E9908 (ParseWallpaperFilenameForAppcompat.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTranscodedImage::Init(CTranscodedImage *this, char *a2, bool a3, char a4)
{
  char v7; // r13
  int v8; // edi
  char v9; // r14
  int v10; // eax
  int TranscodedImageData; // eax
  bool v12; // al
  __int16 v13; // bx
  unsigned int v14; // eax
  unsigned int v16; // eax
  unsigned int v17; // r9d
  unsigned int v18; // eax
  unsigned int v19; // edx
  int StreamFromParsingName; // eax
  int v21; // ebx
  char v22; // al
  CMemoryCachedImage *v23; // rcx
  bool v24; // r8
  int FileStat; // eax
  wil::details::in1diag3 *v26; // rcx
  __int64 v27; // rdx
  unsigned int v28; // ebx
  int v29; // eax
  int v30; // eax
  char v31; // al
  int v32; // eax
  int v33; // eax
  unsigned int v34; // eax
  unsigned int v35; // r9d
  unsigned int v36; // eax
  unsigned int v37; // eax
  unsigned int v38[2]; // [rsp+48h] [rbp-C0h] BYREF
  struct IStream *v39; // [rsp+50h] [rbp-B8h] BYREF
  FILETIME FileTime2; // [rsp+58h] [rbp-B0h] BYREF
  int v41; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int v42; // [rsp+6Ch] [rbp-9Ch]
  __int64 v43; // [rsp+70h] [rbp-98h]
  FILETIME FileTime1; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int16 v45[260]; // [rsp+80h] [rbp-88h] BYREF
  unsigned __int16 v46[128]; // [rsp+288h] [rbp+180h] BYREF
  WCHAR pszPath[264]; // [rsp+388h] [rbp+280h] BYREF
  WCHAR v48[264]; // [rsp+598h] [rbp+490h] BYREF
  WCHAR v49[264]; // [rsp+7A8h] [rbp+6A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+9F0h] [rbp+8E8h]

  LOBYTE(v38[0]) = a4;
  v7 = 0;
  v8 = 0;
  v9 = 1;
  memset_0(&v41, 0, 0x320uLL);
  memset_0(pszPath, 0, 0x208uLL);
  v10 = StringCchCopyW((char *)pszPath, 260LL, a2);
  if ( v10 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x386,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v10);
  if ( CMemoryCachedImage::IsSameFile(pszPath, (const unsigned __int16 *)this + 314) )
  {
    if ( PathFileExistsW(pszPath) )
      v9 = 0;
    else
      v8 = -2147467259;
  }
  if ( PathFileExistsW((LPCWSTR)this + 314) )
  {
    TranscodedImageData = CTranscodedImage::_GetTranscodedImageData(
                            (const WCHAR *)this,
                            (struct CTranscodedImage::TRANSCODED_IMAGE_DATA *)&v41);
    if ( TranscodedImageData < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x399,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)TranscodedImageData);
    }
    else if ( CMemoryCachedImage::IsSameFile(pszPath, v45) )
    {
      v7 = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_CompareGPWallpaperModifiedTimeAgainstCache>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_CompareGPWallpaperModifiedTimeAgainstCache>::GetImpl'::`2'::impl,
        1u);
      v12 = (unsigned int)ReadPolicyForWallpaper(v48) != 0;
      if ( !LOBYTE(v38[0]) && !*((_WORD *)this + 20) && !v12 )
      {
        *(_QWORD *)((char *)this + 1468) = v43;
        v9 = 0;
      }
    }
    v8 = 0;
  }
  else if ( v8 < 0 )
  {
    goto LABEL_14;
  }
  if ( v9 )
  {
    v16 = ParseWallpaperFilenameForAppcompat(pszPath, v49);
    if ( (int)wil::details::in1diag3::Log_IfFailedMsg(
                retaddr,
                (void *)0x3BD,
                (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                (const char *)v16,
                (__int64)"%ls",
                (const char *)pszPath) < 0 )
      goto LABEL_50;
    v18 = CTranscodedImage::_CheckSystemWallpaperForBestMatch(this, v49, v48, v17);
    if ( (int)wil::details::in1diag3::Log_IfFailedMsg(
                retaddr,
                (void *)0x3C1,
                (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                (const char *)v18,
                (__int64)"%ls",
                (const char *)v49) < 0 )
      goto LABEL_50;
    v39 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v39);
    StreamFromParsingName = GetStreamFromParsingName(v48, v19, &v39);
    v21 = StreamFromParsingName;
    v22 = StreamFromParsingName < 0 && (pszPath[0] || StreamFromParsingName != -2147024809);
    wil::details::in1diag3::Log_HrIfMsg(
      retaddr,
      (void *)0x3C8,
      (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v21,
      v22,
      (bool)"%ls",
      (const char *)v48);
    if ( v21 >= 0 )
    {
      FileStat = CMemoryCachedImage::_GetFileStat(v23, v39, v24, &FileTime2, &v38[1]);
      v26 = retaddr;
      if ( FileStat < 0 )
      {
        v27 = 974LL;
LABEL_48:
        wil::details::in1diag3::_Log_Hr(
          v26,
          (void *)v27,
          (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)FileStat);
        goto LABEL_49;
      }
      v28 = v38[1];
      if ( LOBYTE(v38[0]) || !v7 || CompareFileTime(&FileTime1, &FileTime2) || v42 != v28 )
      {
        CTranscodedImage::TRANSCODED_IMAGE_DATA::Init(
          (CTranscodedImage::TRANSCODED_IMAGE_DATA *)&v41,
          (const unsigned __int16 *)this + 606);
        v42 = v28;
        FileTime1 = FileTime2;
        v29 = StringCchCopyW((char *)v45, 260LL, (char *)pszPath);
        if ( v29 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x3E1,
            (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)(unsigned int)v29);
        FileStat = StringCchCopyW((char *)v46, 128LL, (char *)this + 1212);
        v26 = retaddr;
        if ( FileStat >= 0 )
          goto LABEL_49;
        v27 = 994LL;
        goto LABEL_48;
      }
      v9 = 0;
    }
LABEL_49:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v39);
LABEL_50:
    v8 = 0;
  }
LABEL_14:
  v13 = *((_WORD *)this + 20);
  if ( v8 < 0 )
    goto LABEL_17;
  if ( v9 )
  {
    PrefetchFile(pszPath, v42);
    v30 = CTranscodedImage::_TranscodeFile(this, (char *)pszPath, (char *)this + 628);
    v8 = v30;
    v31 = v30 < 0 && (pszPath[0] || v30 != -2147024809);
    wil::details::in1diag3::Log_HrIfMsg(
      retaddr,
      (void *)0x3F6,
      (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v8,
      v31,
      (bool)"%ls",
      (const char *)pszPath);
    if ( v8 < 0 )
    {
LABEL_17:
      if ( !a3 )
        goto LABEL_19;
      goto LABEL_18;
    }
    v43 = *(_QWORD *)((char *)this + 1468);
  }
  if ( !v13 || !v9 )
    goto LABEL_17;
  if ( !a3 )
    CMemoryCachedImage::_Clone(this);
LABEL_18:
  CMemoryCachedImage::Reset(this);
LABEL_19:
  if ( v8 < 0 )
    goto LABEL_75;
  v14 = CMemoryCachedImage::Init(this, (const unsigned __int16 *)this + 314, a3, 0, 1);
  v8 = wil::details::in1diag3::Log_IfFailedMsg(
         retaddr,
         (void *)0x40F,
         (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
         (const char *)v14,
         (__int64)"%ls",
         (const char *)this + 628);
  if ( v8 < 0 )
    goto LABEL_75;
  if ( v9 )
  {
    v32 = CTranscodedImage::_SetTranscodedImageData(this, (const struct CTranscodedImage::TRANSCODED_IMAGE_DATA *)&v41);
    v8 = v32;
    if ( v32 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x414,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v32);
    if ( v8 < 0 )
    {
LABEL_75:
      if ( v13 )
      {
        if ( !a3 )
        {
          v33 = CMemoryCachedImage::_SaveFileToDisk(this, (const unsigned __int16 *)this + 314);
          if ( v33 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x41C,
              (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
              (const char *)(unsigned int)v33);
        }
      }
      if ( !*((_WORD *)this + 314) && (!v13 || a3) )
      {
        v34 = ParseWallpaperFilenameForAppcompat(pszPath, v48);
        v8 = wil::details::in1diag3::Log_IfFailedMsg(
               retaddr,
               (void *)0x426,
               (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
               (const char *)v34,
               (__int64)"%ls",
               (const char *)pszPath);
        if ( v8 >= 0 )
        {
          v36 = CTranscodedImage::_CheckSystemWallpaperForBestMatch(this, v48, v49, v35);
          v8 = wil::details::in1diag3::Log_IfFailedMsg(
                 retaddr,
                 (void *)0x42A,
                 (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                 (const char *)v36,
                 (__int64)"%ls",
                 (const char *)v48);
          if ( v8 >= 0 )
          {
            v37 = CMemoryCachedImage::Init(this, v49, a3, 0, 1);
            return (unsigned int)wil::details::in1diag3::Log_IfFailedMsg(
                                   retaddr,
                                   (void *)0x42F,
                                   (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                                   (const char *)v37,
                                   (__int64)"%ls",
                                   (const char *)v49);
          }
        }
      }
    }
  }
  return (unsigned int)v8;
}
