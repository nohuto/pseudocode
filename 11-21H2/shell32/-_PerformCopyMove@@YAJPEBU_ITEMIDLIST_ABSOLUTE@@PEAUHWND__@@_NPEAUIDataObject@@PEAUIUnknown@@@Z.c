/*
 * XREFs of ?_PerformCopyMove@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@_NPEAUIDataObject@@PEAUIUnknown@@@Z @ 0x180544B50
 * Callers:
 *     ?Invoke@CCopyMoveToItem@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1805435D0 (-Invoke@CCopyMoveToItem@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?InvokeCommand@CCopyMoveToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1805437A0 (-InvokeCommand@CCopyMoveToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002B10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     SHBindToObject @ 0x18008BEC0 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     SimulateDropWithPasteSucceeded @ 0x1802643B0 (SimulateDropWithPasteSucceeded.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _PerformCopyMove(
        LPCITEMIDLIST pidl,
        HWND hWnd,
        unsigned __int8 a3,
        struct IDataObject *a4,
        struct IUnknown *a5)
{
  int v6; // ebp
  int v9; // ebx
  const struct _POINTL *v10; // r9
  IUnknown *v12; // [rsp+40h] [rbp-48h] BYREF
  void *v13; // [rsp+48h] [rbp-40h] BYREF

  v6 = a3;
  v13 = 0LL;
  v9 = SHBindToObject(0LL, pidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &v13);
  if ( v9 < 0 )
    goto LABEL_5;
  v12 = 0LL;
  v9 = (*(__int64 (__fastcall **)(void *, HWND, GUID *, IUnknown **))(*(_QWORD *)v13 + 64LL))(
         v13,
         hWnd,
         &GUID_00000122_0000_0000_c000_000000000046,
         &v12);
  if ( v9 >= 0 )
  {
    v9 = SimulateDropWithPasteSucceeded(v12, a4, 4 * v6 + 5, v10, (v6 ^ 1u) + 1, 0LL, 0);
    STORAGE_SHAddToRecentDocs(1LL, pidl);
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v12);
  if ( v9 < 0 )
  {
LABEL_5:
    if ( v9 == -2147023673 )
      goto LABEL_9;
    if ( v9 != -2144927744 )
    {
LABEL_8:
      IUnknown_EnableModeless(a5, 0LL);
      ShellMessageBoxW(g_hinst, hWnd, (LPCWSTR)0x7664, (LPCWSTR)0x7665, 0x30u);
      IUnknown_EnableModeless(a5, 1LL);
      goto LABEL_9;
    }
  }
  if ( v9 == 1 )
    goto LABEL_8;
LABEL_9:
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v13);
  return (unsigned int)v9;
}
