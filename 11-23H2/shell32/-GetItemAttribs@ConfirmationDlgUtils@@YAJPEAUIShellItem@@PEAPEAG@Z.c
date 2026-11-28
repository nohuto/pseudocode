/*
 * XREFs of ?GetItemAttribs@ConfirmationDlgUtils@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1804AC0A8
 * Callers:
 *     ?Load@CConfirmItemInfo@ConfirmationUIUtils@@QEAAJPEAUIShellItem@@HH@Z @ 0x1804E6618 (-Load@CConfirmItemInfo@ConfirmationUIUtils@@QEAAJPEAUIShellItem@@HH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     GetParentAndChildIDListFromItem @ 0x1800DBBA0 (GetParentAndChildIDListFromItem.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     CreateInfoTipFromItem2 @ 0x1802DF1C0 (CreateInfoTipFromItem2.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ConfirmationDlgUtils::GetItemAttribs(
        ConfirmationDlgUtils *this,
        struct IShellItem *a2,
        unsigned __int16 **a3)
{
  int ParentAndChildIDListFromItem; // ebx
  int v6; // ebx
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  void *ppv; // [rsp+38h] [rbp-18h] BYREF
  struct IShellFolder *v10; // [rsp+40h] [rbp-10h] BYREF

  a2->lpVtbl = 0LL;
  ppv = 0LL;
  v10 = 0LL;
  ParentAndChildIDListFromItem = GetParentAndChildIDListFromItem(
                                   (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))this,
                                   (__int64)&GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                                   &v10,
                                   &pv);
  if ( ParentAndChildIDListFromItem >= 0 )
  {
    ParentAndChildIDListFromItem = CreateInfoTipFromItem2(
                                     v10,
                                     (const ITEMIDLIST *)pv,
                                     (__int64)&PKEY_PropList_FileOperationPrompt,
                                     0LL,
                                     &GUID_00021500_0000_0000_c000_000000000046,
                                     &ppv);
    CoTaskMemFree(pv);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v10);
  if ( ParentAndChildIDListFromItem >= 0
    || (v6 = (*(__int64 (__fastcall **)(ConfirmationDlgUtils *, _QWORD, const GUID *, GUID *, void **))(*(_QWORD *)this + 24LL))(
               this,
               0LL,
               &BHID_SFUIObject,
               &GUID_00021500_0000_0000_c000_000000000046,
               &ppv),
        v6 >= 0) )
  {
    v6 = (*(__int64 (__fastcall **)(void *, _QWORD, struct IShellItem *))(*(_QWORD *)ppv + 24LL))(ppv, 0LL, a2);
    if ( v6 >= 0 && !a2->lpVtbl )
      v6 = -2147467259;
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
  return (unsigned int)v6;
}
