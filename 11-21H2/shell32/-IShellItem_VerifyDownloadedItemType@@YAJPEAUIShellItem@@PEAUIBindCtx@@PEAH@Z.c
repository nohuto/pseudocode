/*
 * XREFs of ?IShellItem_VerifyDownloadedItemType@@YAJPEAUIShellItem@@PEAUIBindCtx@@PEAH@Z @ 0x18059E2A8
 * Callers:
 *     ?_GetRemoteStream@CLocalCopyHelper@@IEAAJW4LCFLAGS@@KPEAUIBindCtx@@PEAPEAUIStream@@PEAU_FILETIME@@@Z @ 0x18039439C (-_GetRemoteStream@CLocalCopyHelper@@IEAAJW4LCFLAGS@@KPEAUIBindCtx@@PEAPEAUIStream@@PEAU_FILETIME.c)
 * Callees:
 *     AssocCreateForClasses @ 0x1800420C0 (AssocCreateForClasses.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$_BindCtx_GetValue@PEAG@@YAJPEAUIBindCtx@@PEBGPEAPEAG@Z @ 0x180391A1C (--$_BindCtx_GetValue@PEAG@@YAJPEAUIBindCtx@@PEBGPEAPEAG@Z.c)
 */

__int64 __fastcall IShellItem_VerifyDownloadedItemType(struct IShellItem *a1, struct IBindCtx *a2, int *a3)
{
  unsigned int v5; // ebx
  const WCHAR *ExtensionW; // rax
  LPCWSTR pszStr2; // [rsp+30h] [rbp-D0h] BYREF
  LPCWSTR pszStr1; // [rsp+38h] [rbp-C8h] BYREF
  LPCWSTR pszPath; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v11; // [rsp+48h] [rbp-B8h] BYREF
  LPCWSTR v12; // [rsp+50h] [rbp-B0h] BYREF
  void *ppv; // [rsp+58h] [rbp-A8h] BYREF
  ASSOCIATIONELEMENT rgClasses; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR v15[264]; // [rsp+80h] [rbp-80h] BYREF

  *a3 = 0;
  v5 = -2147023267;
  if ( ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &v11) >= 0 )
  {
    pszPath = 0LL;
    _BindCtx_GetValue<unsigned short *>(a2, L"ServerFileName", (PWSTR *)&pszPath);
    pszStr2 = 0LL;
    _BindCtx_GetValue<unsigned short *>(a2, L"MimeType", (PWSTR *)&pszStr2);
    if ( pszPath )
    {
      if ( !pszStr2 )
        goto LABEL_8;
    }
    else if ( !pszStr2 )
    {
      v5 = 0;
LABEL_20:
      CoTaskMemFree((LPVOID)pszPath);
      CoTaskMemFree((LPVOID)pszStr2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      return v5;
    }
    *a3 = StrCmpICW(L"text/html", pszStr2) == 0;
    if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, LPCWSTR *))(*(_QWORD *)v11 + 136LL))(
           v11,
           &PKEY_MIMEType,
           &pszStr1) >= 0 )
    {
      v5 = StrCmpICW(pszStr1, pszStr2) != 0 ? 0x8007065D : 0;
      CoTaskMemFree((LPVOID)pszStr1);
      if ( (v5 & 0x80000000) == 0 )
        goto LABEL_20;
    }
LABEL_8:
    if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, LPCWSTR *))(*(_QWORD *)v11 + 136LL))(
           v11,
           &PKEY_FileExtension,
           &pszStr1) < 0 )
      goto LABEL_20;
    if ( !pszPath || (ExtensionW = PathFindExtensionW(pszPath), StrCmpICW(pszStr1, ExtensionW)) )
    {
      if ( !pszStr2 )
      {
LABEL_19:
        CoTaskMemFree((LPVOID)pszStr1);
        goto LABEL_20;
      }
      if ( !(unsigned int)MIME_GetExtensionW(pszStr2, v15, 260LL) || StrCmpICW(pszStr1, v15) )
      {
        rgClasses.hkClass = 0LL;
        rgClasses.pszClass = pszStr1;
        rgClasses.ac = ASSOCCLASS_PROGID_STR;
        if ( AssocCreateForClasses(&rgClasses, 1u, &GUID_d7d31033_ccb5_40e3_8efa_a668f231003f, &ppv) >= 0 )
        {
          if ( (*(int (__fastcall **)(void *, __int64, _QWORD, LPCWSTR *))(*(_QWORD *)ppv + 24LL))(
                 ppv,
                 2147942402LL,
                 0LL,
                 &v12) >= 0 )
          {
            v5 &= -(StrCmpICW(v12, pszStr2) != 0);
            CoTaskMemFree((LPVOID)v12);
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
        goto LABEL_19;
      }
    }
    v5 = 0;
    goto LABEL_19;
  }
  return v5;
}
