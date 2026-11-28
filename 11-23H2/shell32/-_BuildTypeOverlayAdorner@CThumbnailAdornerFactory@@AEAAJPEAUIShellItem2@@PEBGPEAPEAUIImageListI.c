/*
 * XREFs of ?_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImageDecorator@@@Z @ 0x1801D3E6C
 * Callers:
 *     ?GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDecorator@@@Z @ 0x1801D3A40 (-GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDeco.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     Shell_GetCachedImageIndexW @ 0x180013720 (Shell_GetCachedImageIndexW.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CreateInstance@CIconOverlayAdorner@@SAJHW4Position@1@AEBU_GUID@@PEAPEAX@Z @ 0x1801D32D4 (-CreateInstance@CIconOverlayAdorner@@SAJHW4Position@1@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsIconResourcePath@@YAJPEBGPEA_N@Z @ 0x180316AC4 (-IsIconResourcePath@@YAJPEBGPEA_N@Z.c)
 *     ?_LookupFileClassInt@@YAHPEBGH@Z @ 0x18053BCE0 (-_LookupFileClassInt@@YAHPEBGH@Z.c)
 *     ?_SetFileClassInt@@YAXPEBGHH@Z @ 0x18053BEF4 (-_SetFileClassInt@@YAXPEBGHH@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CThumbnailAdornerFactory::_BuildTypeOverlayAdorner(
        CThumbnailAdornerFactory *this,
        struct IShellItem2 *a2,
        const unsigned __int16 *a3,
        struct IImageListImageDecorator **a4)
{
  int v7; // eax
  __int64 v8; // r8
  int CachedImageIndexW; // ebx
  LPWSTR v10; // rcx
  UINT v11; // ebx
  int v12; // eax
  bool v14; // [rsp+30h] [rbp-20h] BYREF
  LPWSTR pszIconFile; // [rsp+38h] [rbp-18h] BYREF
  __int64 v16; // [rsp+40h] [rbp-10h] BYREF

  *a4 = 0LL;
  v7 = _LookupFileClassInt(a3, 5);
  CachedImageIndexW = v7 - 1;
  if ( v7 )
    goto LABEL_13;
  CachedImageIndexW = 0;
  v16 = 0LL;
  if ( ((int (__fastcall *)(struct IShellItem2 *, _QWORD, const GUID *, GUID *, __int64 *))a2->lpVtbl->BindToHandler)(
         a2,
         0LL,
         &BHID_AssociationArray,
         &GUID_d7d31033_ccb5_40e3_8efa_a668f231003f,
         &v16) >= 0 )
  {
    pszIconFile = 0LL;
    if ( (*(int (__fastcall **)(__int64, __int64, const wchar_t *, LPWSTR *))(*(_QWORD *)v16 + 24LL))(
           v16,
           17760256LL,
           L"TypeOverLay",
           &pszIconFile) >= 0
      || (*(int (__fastcall **)(__int64, __int64, _QWORD, LPWSTR *))(*(_QWORD *)v16 + 24LL))(
           v16,
           33619975LL,
           0LL,
           &pszIconFile) >= 0 )
    {
      v10 = pszIconFile;
      if ( !*pszIconFile )
      {
LABEL_11:
        pszIconFile = 0LL;
        CoTaskMemFree(v10);
        goto LABEL_12;
      }
      v11 = 0;
      if ( (int)IsIconResourcePath(pszIconFile, &v14) >= 0 && !v14 )
        v11 = 40;
      v12 = PathParseIconLocationW(pszIconFile);
      CachedImageIndexW = Shell_GetCachedImageIndexW(pszIconFile, v12, v11);
    }
    v10 = pszIconFile;
    goto LABEL_11;
  }
LABEL_12:
  _SetFileClassInt(a3, 5, CachedImageIndexW + 1);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v16);
LABEL_13:
  if ( CachedImageIndexW <= 0 )
    return 2147500037LL;
  else
    return CIconOverlayAdorner::CreateInstance(CachedImageIndexW, 1, v8, a4);
}
