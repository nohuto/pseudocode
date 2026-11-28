/*
 * XREFs of ?_TranscodeFile@CTranscodedImage@@IEAAJPEBG0@Z @ 0x180563660
 * Callers:
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N11@Z @ 0x1800BBF30 (-Init@CTranscodedImage@@UEAAJPEBG_N11@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002B10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CComPtr@UIFolderWithElevationAttributes@@@ATL@@QEAA@XZ @ 0x1800568B4 (--1-$CComPtr@UIFolderWithElevationAttributes@@@ATL@@QEAA@XZ.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18007046C (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     SHCreateItemFromParsingName @ 0x1800A95A0 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ @ 0x180165934 (-Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ.c)
 *     ?_CheckSystemWallpaperForBestMatch@CTranscodedImage@@QEAAJPEBGPEAGI@Z @ 0x180176666 (-_CheckSystemWallpaperForBestMatch@CTranscodedImage@@QEAAJPEBGPEAGI@Z.c)
 *     ?TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI3@Z @ 0x180176FA2 (-TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI3@Z.c)
 *     ParseWallpaperFilenameForAppcompat @ 0x1805E9908 (ParseWallpaperFilenameForAppcompat.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CTranscodedImage::_TranscodeFile(CTranscodedImage *this, const WCHAR *a2, const WCHAR *a3)
{
  unsigned int v6; // eax
  int v7; // ebx
  unsigned int v8; // eax
  HRESULT v9; // eax
  char v10; // al
  unsigned int v11; // eax
  __int64 v12; // rdx
  int v13; // eax
  wil::details::in1diag3 *v14; // rcx
  __int64 v15; // rdx
  IStream *ppstm; // [rsp+40h] [rbp-C0h] BYREF
  void *ppv; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR v19[264]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszPath[264]; // [rsp+260h] [rbp+160h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4B8h] [rbp+3B8h]

  v6 = ParseWallpaperFilenameForAppcompat(a2, v19);
  v7 = wil::details::in1diag3::Log_IfFailedMsg(
         retaddr,
         (void *)0x56F,
         (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
         (const char *)v6,
         (__int64)"%ls",
         (const char *)a2);
  if ( v7 >= 0 )
  {
    v8 = CTranscodedImage::_CheckSystemWallpaperForBestMatch(this, v19, (char *)pszPath);
    v7 = wil::details::in1diag3::Log_IfFailedMsg(
           retaddr,
           (void *)0x573,
           (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
           (const char *)v8,
           (__int64)"%ls",
           (const char *)v19);
    if ( v7 >= 0 )
    {
      ppv = 0LL;
      v9 = SHCreateItemFromParsingName(pszPath, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
      v7 = v9;
      v10 = v9 < 0 && (*a2 || v9 != -2147024809);
      wil::details::in1diag3::Log_HrIfMsg(
        retaddr,
        (void *)0x57A,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v7,
        v10,
        (__int64)"%ls",
        (const char *)pszPath);
      if ( v7 < 0 )
        goto LABEL_16;
      ppstm = 0LL;
      v11 = SHCreateStreamOnFileEx(a3, 0x1012u, 0x80u, 1, 0LL, &ppstm);
      v7 = wil::details::in1diag3::Log_IfFailedMsg(
             retaddr,
             (void *)0x57E,
             (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
             (const char *)v11,
             (__int64)"%ls",
             (const char *)a3);
      if ( v7 >= 0 )
      {
        LOBYTE(v12) = 1;
        v13 = TranscodeImage(
                (struct IShellItem *)ppv,
                v12,
                ppstm,
                (unsigned int *)this + 367,
                (unsigned int *)this + 368);
        v7 = v13;
        v14 = retaddr;
        if ( v13 < 0 )
        {
          v15 = 1412LL;
LABEL_14:
          wil::details::in1diag3::_Log_Hr(
            v14,
            (void *)v15,
            (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)(unsigned int)v13);
          goto LABEL_15;
        }
        v13 = ((__int64 (__fastcall *)(IStream *, __int64))ppstm->lpVtbl->Commit)(ppstm, 4LL);
        v7 = v13;
        v14 = retaddr;
        if ( v13 < 0 )
        {
          v15 = 1414LL;
          goto LABEL_14;
        }
      }
LABEL_15:
      ATL::CComPtr<IFolderWithElevationAttributes>::~CComPtr<IFolderWithElevationAttributes>((__int64 *)&ppstm);
LABEL_16:
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&ppv);
    }
  }
  return (unsigned int)v7;
}
