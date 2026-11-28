/*
 * XREFs of ?_ShouldEnableChangeOfThumbnail@CFolderCustomize@@AEAAHXZ @ 0x18032A044
 * Callers:
 *     ?_InitDialog@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x180329930 (-_InitDialog@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     SHGetPathFromIDListEx @ 0x18000FA50 (SHGetPathFromIDListEx.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFolderCustomize::_ShouldEnableChangeOfThumbnail(LPCITEMIDLIST *this)
{
  unsigned int v1; // ebx
  __int64 v2; // rax
  const GUID **v3; // r9
  int v4; // r8d
  __int64 v5; // r9
  int v6; // edi
  __int64 v8; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-C8h] BYREF
  GUID rguid1; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszPath[264]; // [rsp+50h] [rbp-B0h] BYREF

  v1 = 1;
  if ( !SHGetPathFromIDListEx(this[3], pszPath, 0x104u, 2) )
    return v1;
  if ( PathIsUNCServerShareW(pszPath) )
    return 0;
  ppv = 0LL;
  CoCreateInstance(&CLSID_KnownFolderManager, 0LL, 1u, &GUID_8be2d872_86aa_4d47_b776_32cca40c7018, &ppv);
  if ( !ppv )
    goto LABEL_10;
  rguid1 = 0LL;
  v2 = *(_QWORD *)ppv;
  v8 = 0LL;
  if ( (*(int (__fastcall **)(LPVOID, WCHAR *, _QWORD, __int64 *))(v2 + 80))(ppv, pszPath, 0LL, &v8) < 0
    || (*(int (__fastcall **)(__int64, GUID *))(*(_QWORD *)v8 + 24LL))(v8, &rguid1) < 0 )
  {
LABEL_9:
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v8);
LABEL_10:
    v6 = 0;
    goto LABEL_11;
  }
  v3 = (const GUID **)&off_180709C38;
  while ( !IsEqualGUID(&rguid1, *v3) )
  {
    v3 = (const GUID **)(v5 + 8);
    if ( v4 != -1 )
      goto LABEL_9;
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v8);
  v6 = 1;
LABEL_11:
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
  if ( v6 )
    return 0;
  return v1;
}
