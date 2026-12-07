/*
 * XREFs of ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z
 * Callers:
 *     ?_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z
 *     ?UpdateNextMonitor@CMultimonWallpaperState@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@W4DESKTOP_WALLPAPER_POSITION@@_N@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HDRWallpaper@@@details@wil@@QEAA_NXZ
 *     ?_CheckSystemWallpaperForBestMatch@CTranscodedImage@@QEAAJPEBGPEAGI@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_GetFileStat@CMemoryCachedImage@@IEBAJPEAUIStream@@_NPEAUtagSTATSTG@@@Z
 *     ?_GetTranscodedImageData@CTranscodedImage@@IEBAJPEAUTRANSCODED_IMAGE_DATA@1@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_SaveFileToDisk@CMemoryCachedImage@@IEAAJPEBG@Z
 *     ?_SetTranscodedImageData@CTranscodedImage@@IEAAJPEBUTRANSCODED_IMAGE_DATA@1@@Z
 *     ?_TranscodeFile@CTranscodedImage@@IEAAJPEBG0PEAM@Z
 *     ?CreateHDRSourceImage@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@PEBGM@Z
 *     ?GetDefaultDevice@Composition@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@@Z
 *     ?GetStreamFromParsingName@@YAJPEBGKPEAPEAUIStream@@@Z
 *     ?Init@CMemoryCachedImage@@UEAAJPEBG_N1@Z
 *     ?Init@TRANSCODED_IMAGE_DATA@CTranscodedImage@@QEAAXPEBG@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z
 *     ?Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ
 *     ?ReadPolicyForWallpaper@@YAHPEAGK@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CompareGPWallpaperModifiedTimeAgainstCache@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?s_GetSharedComposition@CWallpaperRenderer@@SA?AV?$shared_ptr@VComposition@@@std@@XZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?v_Reset@CTranscodedImage@@UEAAXXZ
 *     __security_check_cookie
 *     memset_0
 *     ParseWallpaperFilenameForAppcompat
 *     PrefetchFile
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CTranscodedImage::Init(CTranscodedImage *this, char *a2, char a3)
{
  int v6; // edi
  char v7; // r14
  char v8; // r12
  int v9; // eax
  void *v10; // r8
  int TranscodedImageData; // eax
  int *v12; // r9
  bool v13; // al
  unsigned int v14; // eax
  unsigned int v15; // eax
  __int64 v16; // rdx
  int StreamFromParsingName; // eax
  int v18; // ebx
  char v19; // al
  CMemoryCachedImage *v20; // rcx
  __int64 v21; // r8
  int FileStat; // eax
  wil::details::in1diag3 *v23; // rcx
  __int64 v24; // rdx
  int v25; // eax
  __int16 v26; // bx
  int v27; // eax
  char v28; // al
  unsigned int v29; // eax
  int v30; // eax
  int DefaultDevice; // eax
  wil::details::in1diag3 *v32; // rcx
  __int64 v33; // rdx
  int v34; // eax
  unsigned int v35; // eax
  unsigned int v36; // eax
  unsigned int v37; // eax
  float v39; // [rsp+4Ch] [rbp-BCh] BYREF
  struct IStream *v40[2]; // [rsp+50h] [rbp-B8h] BYREF
  Composition *v41; // [rsp+60h] [rbp-A8h] BYREF
  std::_Ref_count_base *v42; // [rsp+68h] [rbp-A0h]
  struct tagSTATSTG v43; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v44[4]; // [rsp+C8h] [rbp-40h] BYREF
  DWORD LowPart; // [rsp+CCh] [rbp-3Ch]
  int v46; // [rsp+D0h] [rbp-38h]
  int v47; // [rsp+D4h] [rbp-34h]
  FILETIME mtime; // [rsp+D8h] [rbp-30h]
  unsigned __int16 v49[260]; // [rsp+E0h] [rbp-28h] BYREF
  unsigned __int16 v50[128]; // [rsp+2E8h] [rbp+1E0h] BYREF
  WCHAR pszPath[264]; // [rsp+3E8h] [rbp+2E0h] BYREF
  WCHAR v52[264]; // [rsp+5F8h] [rbp+4F0h] BYREF
  WCHAR v53[264]; // [rsp+808h] [rbp+700h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A50h] [rbp+948h]

  v6 = 0;
  v7 = 1;
  v8 = 0;
  memset_0(v44, 0, 0x320uLL);
  memset_0(pszPath, 0, 0x208uLL);
  v9 = StringCchCopyW((char *)pszPath, 260LL, a2);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      793LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v9);
  }
  if ( CMemoryCachedImage::IsSameFile(pszPath, (const unsigned __int16 *)this + 306) )
  {
    if ( PathFileExistsW(pszPath) )
    {
      v7 = 0;
    }
    else
    {
      v6 = -2147467259;
    }
  }
  if ( PathFileExistsW((LPCWSTR)this + 306) )
  {
    TranscodedImageData = CTranscodedImage::_GetTranscodedImageData(
                            (const WCHAR *)this,
                            (struct CTranscodedImage::TRANSCODED_IMAGE_DATA *)v44);
    if ( TranscodedImageData >= 0 )
    {
      if ( CMemoryCachedImage::IsSameFile(pszPath, v49) )
      {
        v8 = 1;
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_CompareGPWallpaperModifiedTimeAgainstCache>::ReportUsage(
          `wil::Feature<__WilFeatureTraits_Feature_CompareGPWallpaperModifiedTimeAgainstCache>::GetImpl'::`2'::impl,
          1u,
          (__int64)v10,
          v12);
        v13 = (unsigned int)ReadPolicyForWallpaper(v52, 0x104u) != 0;
        if ( !*((_BYTE *)this + 1460) && !*((_WORD *)this + 20) && !v13 )
        {
          *((_DWORD *)this + 363) = v46;
          *((_DWORD *)this + 364) = v47;
          v7 = 0;
        }
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        812LL,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)TranscodedImageData);
    }
    v6 = 0;
  }
  else if ( v6 < 0 )
  {
    goto LABEL_40;
  }
  if ( v7 )
  {
    v14 = ParseWallpaperFilenameForAppcompat(pszPath, v53);
    if ( (int)wil::details::in1diag3::Log_IfFailedMsg(
                retaddr,
                (void *)0x350,
                (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                (const char *)v14,
                (__int64)"%ls",
                (const char *)pszPath) < 0 )
    {
      goto LABEL_39;
    }
    v15 = CTranscodedImage::_CheckSystemWallpaperForBestMatch(this, v53, (char *)v52);
    if ( (int)wil::details::in1diag3::Log_IfFailedMsg(
                retaddr,
                (void *)0x354,
                (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                (const char *)v15,
                (__int64)"%ls",
                (const char *)v53) < 0 )
    {
      goto LABEL_39;
    }
    v40[0] = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v40);
    StreamFromParsingName = GetStreamFromParsingName((char *)v52, v16, v40);
    v18 = StreamFromParsingName;
    v19 = StreamFromParsingName < 0 && (pszPath[0] || StreamFromParsingName != -2147024809);
    wil::details::in1diag3::Log_HrIfMsg(
      retaddr,
      (void *)0x35B,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v18,
      v19,
      (__int64)"%ls",
      (const char *)v52);
    if ( v18 >= 0 )
    {
      FileStat = CMemoryCachedImage::_GetFileStat(v20, v40[0], v21, &v43);
      v23 = retaddr;
      if ( FileStat < 0 )
      {
        v24 = 864LL;
LABEL_37:
        wil::details::in1diag3::_Log_Hr(
          v23,
          v24,
          (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)FileStat);
        goto LABEL_38;
      }
      if ( *((_BYTE *)this + 1460) || !v8 || mtime != *(_QWORD *)&v43.mtime || v43.cbSize.QuadPart != LowPart )
      {
        CTranscodedImage::TRANSCODED_IMAGE_DATA::Init(
          (CTranscodedImage::TRANSCODED_IMAGE_DATA *)v44,
          (char *)this + 1196);
        LowPart = v43.cbSize.LowPart;
        mtime = v43.mtime;
        v25 = StringCchCopyW((char *)v49, 260LL, (char *)pszPath);
        if ( v25 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            886LL,
            (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)(unsigned int)v25);
        }
        FileStat = StringCchCopyW((char *)v50, 128LL, (char *)this + 1196);
        v23 = retaddr;
        if ( FileStat >= 0 )
        {
          goto LABEL_38;
        }
        v24 = 887LL;
        goto LABEL_37;
      }
      v7 = 0;
    }
LABEL_38:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v40);
LABEL_39:
    v6 = 0;
  }
LABEL_40:
  v26 = *((_WORD *)this + 20);
  v39 = 0.0;
  if ( v6 >= 0 )
  {
    if ( v7 )
    {
      CTranscodedImage::v_Reset(this);
      PrefetchFile(pszPath, LowPart);
      v27 = CTranscodedImage::_TranscodeFile(this, pszPath, (const unsigned __int16 *)this + 306, &v39);
      v6 = v27;
      v28 = v27 < 0 && (pszPath[0] || v27 != -2147024809);
      wil::details::in1diag3::Log_HrIfMsg(
        retaddr,
        (void *)0x390,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v6,
        v28,
        (__int64)"%ls",
        (const char *)pszPath);
      if ( v6 < 0 )
      {
        goto LABEL_66;
      }
      v46 = *((_DWORD *)this + 363);
      v47 = *((_DWORD *)this + 364);
    }
    v29 = CMemoryCachedImage::Init(this, (unsigned __int16 *)this + 306, a3);
    v6 = wil::details::in1diag3::Log_IfFailedMsg(
           retaddr,
           (void *)0x39A,
           (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
           (const char *)v29,
           (__int64)"%ls",
           (const char *)this + 612);
    if ( v6 >= 0 )
    {
      if ( !v7 )
      {
        goto LABEL_55;
      }
      v30 = CTranscodedImage::_SetTranscodedImageData(
              (const WCHAR *)this,
              (const struct CTranscodedImage::TRANSCODED_IMAGE_DATA *)v44);
      v6 = v30;
      if ( v30 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          927LL,
          (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)v30);
      }
      if ( v6 >= 0 )
      {
LABEL_55:
        if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_HDRWallpaper>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HDRWallpaper>::GetImpl'::`2'::impl)
          || v39 < 200.0 )
        {
          return (unsigned int)v6;
        }
        CWallpaperRenderer::s_GetSharedComposition(&v41);
        if ( !v41 )
        {
          goto LABEL_64;
        }
        *(_OWORD *)v40 = 0LL;
        DefaultDevice = Composition::GetDefaultDevice(v41, v40);
        v32 = retaddr;
        if ( DefaultDevice >= 0 )
        {
          DefaultDevice = CTranscodedImage::CreateHDRSourceImage((__int64 **)this, (__int64)v40, pszPath, v39);
          v32 = retaddr;
          if ( DefaultDevice >= 0 )
          {
            goto LABEL_62;
          }
          v33 = 939LL;
        }
        else
        {
          v33 = 937LL;
        }
        wil::details::in1diag3::_Log_Hr(
          v32,
          v33,
          (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)DefaultDevice);
LABEL_62:
        if ( v40[1] )
        {
          std::_Ref_count_base::_Decref((std::_Ref_count_base *)v40[1]);
        }
LABEL_64:
        if ( v42 )
        {
          std::_Ref_count_base::_Decref(v42);
        }
        return (unsigned int)v6;
      }
    }
  }
LABEL_66:
  if ( v26 )
  {
    if ( !a3 )
    {
      v34 = CMemoryCachedImage::_SaveFileToDisk(this, (unsigned __int16 *)this + 306, v10);
      if ( v34 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          948LL,
          (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)v34);
      }
    }
  }
  if ( !*((_WORD *)this + 306) && (!v26 || a3) )
  {
    v35 = ParseWallpaperFilenameForAppcompat(pszPath, v52);
    v6 = wil::details::in1diag3::Log_IfFailedMsg(
           retaddr,
           (void *)0x3BE,
           (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
           (const char *)v35,
           (__int64)"%ls",
           (const char *)pszPath);
    if ( v6 >= 0 )
    {
      v36 = CTranscodedImage::_CheckSystemWallpaperForBestMatch(this, v52, (char *)v53);
      v6 = wil::details::in1diag3::Log_IfFailedMsg(
             retaddr,
             (void *)0x3C2,
             (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
             (const char *)v36,
             (__int64)"%ls",
             (const char *)v52);
      if ( v6 >= 0 )
      {
        v37 = CMemoryCachedImage::Init(this, v53, a3);
        return (unsigned int)wil::details::in1diag3::Log_IfFailedMsg(
                               retaddr,
                               (void *)0x3C7,
                               (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                               (const char *)v37,
                               (__int64)"%ls",
                               (const char *)v53);
      }
    }
  }
  return (unsigned int)v6;
}
