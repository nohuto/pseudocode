/*
 * XREFs of ?_TranscodeFile@CTranscodedImage@@IEAAJPEBG0PEAM@Z @ 0x18015673C
 * Callers:
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z @ 0x180154A60 (-Init@CTranscodedImage@@UEAAJPEBG_N1@Z.c)
 * Callees:
 *     SHCreateItemFromParsingName @ 0x180027EA0 (SHCreateItemFromParsingName.c)
 *     ?Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ @ 0x18002D5D4 (-Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18009DFBC (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800ABDEC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1E70 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HDRWallpaper@@@details@wil@@QEAA_NXZ @ 0x180149BFC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_HDRWallpaper@@@details@wil@@QEAA_.c)
 *     ?TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI31PEAM@Z @ 0x1801630B4 (-TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI31PEAM@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_CheckSystemWallpaperForBestMatch@CTranscodedImage@@QEAAJPEBGPEAGI@Z @ 0x1801DA328 (-_CheckSystemWallpaperForBestMatch@CTranscodedImage@@QEAAJPEBGPEAGI@Z.c)
 *     ParseWallpaperFilenameForAppcompat @ 0x1801E0C70 (ParseWallpaperFilenameForAppcompat.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CTranscodedImage::_TranscodeFile(
        CTranscodedImage *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        float *a4)
{
  bool v8; // r12
  unsigned int v9; // eax
  int v10; // ebx
  unsigned int v11; // r9d
  unsigned int v12; // eax
  HRESULT v13; // eax
  char v14; // al
  unsigned int v15; // eax
  int v16; // eax
  wil::details::in1diag3 *v17; // rcx
  __int64 v18; // rdx
  IStream *ppstm; // [rsp+40h] [rbp-C0h] BYREF
  void *ppv; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR v22[264]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszPath[264]; // [rsp+260h] [rbp+160h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4C8h] [rbp+3C8h]

  v8 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_HDRWallpaper>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HDRWallpaper>::GetImpl'::`2'::impl) != 0;
  *a4 = 0.0;
  v9 = ParseWallpaperFilenameForAppcompat(a2, v22);
  v10 = wil::details::in1diag3::Log_IfFailedMsg(
          retaddr,
          (void *)0x768,
          (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)v9,
          (__int64)"%ls",
          (const char *)a2);
  if ( v10 < 0 )
    goto LABEL_17;
  v12 = CTranscodedImage::_CheckSystemWallpaperForBestMatch(this, v22, pszPath, v11);
  v10 = wil::details::in1diag3::Log_IfFailedMsg(
          retaddr,
          (void *)0x76C,
          (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)v12,
          (__int64)"%ls",
          (const char *)v22);
  if ( v10 < 0 )
    goto LABEL_17;
  ppv = 0LL;
  v13 = SHCreateItemFromParsingName(pszPath, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  v10 = v13;
  v14 = v13 < 0 && (*a2 || v13 != -2147024809);
  wil::details::in1diag3::Log_HrIfMsg(
    retaddr,
    (void *)0x773,
    (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
    (const char *)(unsigned int)v10,
    v14,
    (__int64)"%ls",
    (const char *)pszPath);
  if ( v10 < 0 )
    goto LABEL_16;
  ppstm = 0LL;
  v15 = SHCreateStreamOnFileEx(a3, 0x1012u, 0x80u, 1, 0LL, &ppstm);
  v10 = wil::details::in1diag3::Log_IfFailedMsg(
          retaddr,
          (void *)0x777,
          (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)v15,
          (__int64)"%ls",
          (const char *)a3);
  if ( v10 >= 0 )
  {
    v16 = TranscodeImage(
            (struct IShellItem *)ppv,
            1,
            ppstm,
            (unsigned int *)this + 363,
            (unsigned int *)this + 364,
            v8,
            a4);
    v10 = v16;
    v17 = retaddr;
    if ( v16 < 0 )
    {
      v18 = 1917LL;
LABEL_14:
      wil::details::in1diag3::_Log_Hr(
        v17,
        (void *)v18,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v16);
      goto LABEL_15;
    }
    v16 = ((__int64 (__fastcall *)(IStream *, __int64))ppstm->lpVtbl->Commit)(ppstm, 4LL);
    v10 = v16;
    v17 = retaddr;
    if ( v16 < 0 )
    {
      v18 = 1919LL;
      goto LABEL_14;
    }
  }
LABEL_15:
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&ppstm);
LABEL_16:
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&ppv);
  if ( v10 < 0 )
LABEL_17:
    *(_QWORD *)((char *)this + 1452) = 0LL;
  return (unsigned int)v10;
}
