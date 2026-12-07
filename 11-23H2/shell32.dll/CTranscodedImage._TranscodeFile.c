/*
 * XREFs of ?_TranscodeFile@CTranscodedImage@@IEAAJPEBG0PEAM@Z
 * Callers:
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HDRWallpaper@@@details@wil@@QEAA_NXZ
 *     ?_CheckSystemWallpaperForBestMatch@CTranscodedImage@@QEAAJPEBGPEAGI@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ
 *     ?TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI31PEAM@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     ParseWallpaperFilenameForAppcompat
 *     SHCreateItemFromParsingName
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
  unsigned int v11; // eax
  HRESULT v12; // eax
  char v13; // al
  unsigned int v14; // eax
  __int64 v15; // rdx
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
          (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)v9,
          (__int64)"%ls",
          (const char *)a2);
  if ( v10 < 0 )
  {
    goto LABEL_17;
  }
  v11 = CTranscodedImage::_CheckSystemWallpaperForBestMatch(this, v22, (char *)pszPath);
  v10 = wil::details::in1diag3::Log_IfFailedMsg(
          retaddr,
          (void *)0x76C,
          (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)v11,
          (__int64)"%ls",
          (const char *)v22);
  if ( v10 < 0 )
  {
    goto LABEL_17;
  }
  ppv = 0LL;
  v12 = SHCreateItemFromParsingName(pszPath, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  v10 = v12;
  v13 = v12 < 0 && (*a2 || v12 != -2147024809);
  wil::details::in1diag3::Log_HrIfMsg(
    retaddr,
    (void *)0x773,
    (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
    (const char *)(unsigned int)v10,
    v13,
    (__int64)"%ls",
    (const char *)pszPath);
  if ( v10 < 0 )
  {
    goto LABEL_16;
  }
  ppstm = 0LL;
  v14 = SHCreateStreamOnFileEx(a3, 0x1012u, 0x80u, 1, 0LL, &ppstm);
  v10 = wil::details::in1diag3::Log_IfFailedMsg(
          retaddr,
          (void *)0x777,
          (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)v14,
          (__int64)"%ls",
          (const char *)a3);
  if ( v10 >= 0 )
  {
    LOBYTE(v15) = 1;
    v16 = TranscodeImage(
            (struct IShellItem *)ppv,
            v15,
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
        v18,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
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
  {
LABEL_17:
    *(_QWORD *)((char *)this + 1452) = 0LL;
  }
  return (unsigned int)v10;
}
