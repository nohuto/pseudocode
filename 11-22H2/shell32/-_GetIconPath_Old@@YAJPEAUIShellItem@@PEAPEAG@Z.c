/*
 * XREFs of ?_GetIconPath_Old@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x180110B84
 * Callers:
 *     ?GetIcon@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1801A95B0 (-GetIcon@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z @ 0x18030AAF8 (-EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800A00D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall _GetIconPath_Old(struct IShellItem *a1, unsigned __int16 **a2)
{
  int v4; // ebx
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, __int64, _QWORD, LPVOID *); // rdi
  int v7; // eax
  __int64 v9; // [rsp+20h] [rbp-E0h]
  __int64 v10; // [rsp+20h] [rbp-E0h]
  __int64 v11; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  int v13; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v14; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v15[2]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszIconFile[272]; // [rsp+70h] [rbp-90h] BYREF

  *a2 = 0LL;
  v15[0] = 0LL;
  v4 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))a1->lpVtbl->BindToHandler)(
         a1,
         0LL,
         &BHID_AssociationArray,
         &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
         v15);
  if ( v4 >= 0 )
  {
    v11 = 0LL;
    v4 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v15[0])(
           v15[0],
           &GUID_d7d31033_ccb5_40e3_8efa_a668f231003f,
           &v11);
    if ( v4 >= 0 )
    {
      pv = 0LL;
      v5 = v11;
      v6 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, LPVOID *))(*(_QWORD *)v11 + 24LL);
      CoTaskMemFree(0LL);
      v4 = v6(v5, 34013211LL, 0LL, &pv);
      if ( v4 >= 0 )
      {
        v4 = StringCchCopyW((char *)pszIconFile, 270LL, (char *)pv);
        if ( v4 >= 0 )
        {
          LODWORD(v9) = PathParseIconLocationW(pszIconFile);
          v4 = StringCchPrintfW(pszIconFile, 270LL, L"%s,%d", pszIconFile, v9);
        }
      }
      CoTaskMemFree(pv);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v11);
    if ( v4 >= 0 )
      goto LABEL_17;
  }
  v13 = 1077936128;
  if ( ((int (__fastcall *)(struct IShellItem *, __int64, int *))a1->lpVtbl->GetAttributes)(a1, 1077936128LL, &v13) >= 0 )
  {
    if ( v13 == 0x400000 )
    {
      v14 = 0LL;
      v4 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))a1->lpVtbl->BindToHandler)(
             a1,
             0LL,
             &BHID_SFUIObject,
             &GUID_000214fa_0000_0000_c000_000000000046,
             &v14);
      if ( v4 >= 0 )
      {
        LODWORD(pv) = 0;
        LODWORD(v11) = 0;
        v7 = (*(__int64 (__fastcall **)(__int64, __int64, WCHAR *, __int64, LPVOID *, __int64 *))(*(_QWORD *)v14 + 24LL))(
               v14,
               32LL,
               pszIconFile,
               270LL,
               &pv,
               &v11);
        v4 = v7;
        if ( (v11 & 8) != 0 )
        {
          v4 = -2147467259;
        }
        else if ( v7 >= 0 )
        {
          LODWORD(v10) = (_DWORD)pv;
          v4 = StringCchPrintfW(pszIconFile, 270LL, L"%s,%d", pszIconFile, v10);
        }
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v14);
    }
    if ( v4 >= 0 )
LABEL_17:
      v4 = SHStrDupW(pszIconFile, a2);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(v15);
  return (unsigned int)v4;
}
