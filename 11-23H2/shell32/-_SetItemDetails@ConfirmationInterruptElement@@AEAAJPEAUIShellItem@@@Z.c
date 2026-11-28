/*
 * XREFs of ?_SetItemDetails@ConfirmationInterruptElement@@AEAAJPEAUIShellItem@@@Z @ 0x180404460
 * Callers:
 *     ?_Initialize@ConfirmationInterruptElement@@AEAAJAEBVCDUIResourceManager@@PEAUIConfirmationInterrupt@@@Z @ 0x1803FFCE8 (-_Initialize@ConfirmationInterruptElement@@AEAAJAEBVCDUIResourceManager@@PEAUIConfirmationInterr.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     GetParentAndChildIDListFromItem @ 0x1800DBBA0 (GetParentAndChildIDListFromItem.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     CreateInfoTipFromItem2 @ 0x1802DF1C0 (CreateInfoTipFromItem2.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall ConfirmationInterruptElement::_SetItemDetails(
        ConfirmationInterruptElement *this,
        struct IShellItem *a2)
{
  int ParentAndChildIDListFromItem; // ebx
  void *v5; // rbx
  int (__fastcall *v6)(void *, _QWORD, LPVOID *); // rdi
  unsigned __int16 v7; // ax
  DirectUI::Element *Descendent; // rax
  struct _ITEMID_CHILD *v9; // rcx
  struct _ITEMID_CHILD *v11; // [rsp+30h] [rbp-30h] BYREF
  void *ppv; // [rsp+38h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  struct IShellFolder *v14; // [rsp+48h] [rbp-18h] BYREF

  ppv = 0LL;
  v11 = 0LL;
  v14 = 0LL;
  ParentAndChildIDListFromItem = GetParentAndChildIDListFromItem(
                                   a2,
                                   (__int64)&GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                                   &v14,
                                   (LPVOID *)&v11);
  if ( ParentAndChildIDListFromItem >= 0 )
  {
    if ( (int)CreateInfoTipFromItem2(
                v14,
                (const ITEMIDLIST *)v11,
                (__int64)&PKEY_PropList_FileOperationPrompt,
                0LL,
                &GUID_00021500_0000_0000_c000_000000000046,
                &ppv) >= 0
      || ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, void **))a2->lpVtbl->BindToHandler)(
           a2,
           0LL,
           &BHID_SFUIObject,
           &GUID_00021500_0000_0000_c000_000000000046,
           &ppv) >= 0 )
    {
      pv = 0LL;
      v5 = ppv;
      v6 = *(int (__fastcall **)(void *, _QWORD, LPVOID *))(*(_QWORD *)ppv + 24LL);
      CoTaskMemFree(0LL);
      if ( v6(v5, 0LL, &pv) < 0 )
      {
        ParentAndChildIDListFromItem = 0;
      }
      else
      {
        v7 = StrToID(L"eltItemProps");
        Descendent = DirectUI::Element::FindDescendent(this, v7);
        ParentAndChildIDListFromItem = DirectUI::Element::SetContentString(Descendent, (const unsigned __int16 *)pv);
      }
      CoTaskMemFree(pv);
    }
    else
    {
      ParentAndChildIDListFromItem = 0;
    }
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v14);
  v9 = v11;
  v11 = 0LL;
  CoTaskMemFree(v9);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
  return (unsigned int)ParentAndChildIDListFromItem;
}
