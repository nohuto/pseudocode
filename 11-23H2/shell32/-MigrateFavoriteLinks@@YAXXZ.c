/*
 * XREFs of ?MigrateFavoriteLinks@@YAXXZ @ 0x1802F0778
 * Callers:
 *     DllInstall @ 0x1802F9A30 (DllInstall.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     DisplayNameOfW @ 0x180026B20 (DisplayNameOfW.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x1800B3678 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     SHBindToObjectByName @ 0x1802A4DFC (SHBindToObjectByName.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall MigrateFavoriteLinks(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  const GUID **v3; // r9
  int v4; // r8d
  __int64 v5; // r9
  int v6; // ebx
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v8; // [rsp+48h] [rbp-B8h] BYREF
  LPCITEMIDLIST pidl; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v10; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v11; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v12; // [rsp+68h] [rbp-98h] BYREF
  LPVOID ppv; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v14[8]; // [rsp+78h] [rbp-88h] BYREF
  GUID rguid1; // [rsp+80h] [rbp-80h] BYREF
  WCHAR FileName[264]; // [rsp+90h] [rbp-70h] BYREF

  if ( (int)SHBindToObjectByName(a1, a2, (void **)&v8) < 0 )
    return;
  if ( (*(unsigned int (__fastcall **)(__int64, _QWORD, __int64, __int64 *))(*(_QWORD *)v8 + 32LL))(v8, 0LL, 64LL, &v11) )
    goto LABEL_23;
  while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *, _BYTE *))(*(_QWORD *)v11 + 24LL))(
             v11,
             1LL,
             &pv,
             v14) )
  {
    if ( (*(int (__fastcall **)(__int64, _QWORD, __int64, LPVOID *, GUID *, _QWORD, __int64 *))(*(_QWORD *)v8 + 80LL))(
           v8,
           0LL,
           1LL,
           &pv,
           &GUID_000214f9_0000_0000_c000_000000000046,
           0LL,
           &v10) < 0 )
      goto LABEL_20;
    if ( (*(int (__fastcall **)(__int64, LPCITEMIDLIST *))(*(_QWORD *)v10 + 32LL))(v10, &pidl) >= 0 )
    {
      if ( (int)SHGetNameAndFlagsW(pidl, 0x8000u, FileName, 0x104u, 0LL) < 0 )
        goto LABEL_18;
      ppv = 0LL;
      CoCreateInstance(&CLSID_KnownFolderManager, 0LL, 1u, &GUID_8be2d872_86aa_4d47_b776_32cca40c7018, &ppv);
      if ( ppv )
      {
        rguid1 = 0LL;
        v2 = *(_QWORD *)ppv;
        v12 = 0LL;
        if ( (*(int (__fastcall **)(LPVOID, WCHAR *, _QWORD, __int64 *))(v2 + 80))(ppv, FileName, 0LL, &v12) >= 0
          && (*(int (__fastcall **)(__int64, GUID *))(*(_QWORD *)v12 + 24LL))(v12, &rguid1) >= 0 )
        {
          v3 = (const GUID **)off_180709880;
          while ( !IsEqualGUID(&rguid1, *v3) )
          {
            v3 = (const GUID **)(v5 + 8);
            if ( (unsigned int)(v4 + 1) >= 4 )
              goto LABEL_13;
          }
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v12);
          v6 = 1;
LABEL_15:
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
          if ( v6 )
          {
            if ( DisplayNameOfW(v8, (const ITEMIDLIST *)pv, 0x8000LL, FileName, 0x104u) >= 0 )
            {
              CoTaskMemFree(pv);
              pv = 0LL;
              DeleteFileW(FileName);
            }
          }
LABEL_18:
          CoTaskMemFree((LPVOID)pidl);
          goto LABEL_19;
        }
LABEL_13:
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v12);
      }
      v6 = 0;
      goto LABEL_15;
    }
LABEL_19:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
LABEL_20:
    CoTaskMemFree(pv);
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
LABEL_23:
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
}
