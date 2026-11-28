/*
 * XREFs of ?OnEndLabelEdit@CDefView@@UEAAJPEAUIItem@@PEBGW4RenameOperationStatus@@@Z @ 0x180372B70
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180022C84 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIInvokeContextMenuCommand@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIInvokeContextMenuCommand@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180096200 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIInvokeContextMenuCommand@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPt.c)
 *     ??0AgileRef@WRL@Microsoft@@QEAA@XZ @ 0x1800D5130 (--0AgileRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z @ 0x1800DADE4 (--$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800E2874 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     wil::details::lambda_call__lambda_5a94a1a620de2a2dea52d9e5f9959330___::_lambda_call__lambda_5a94a1a620de2a2dea52d9e5f9959330___ @ 0x180117C20 (wil--details--lambda_call__lambda_5a94a1a620de2a2dea52d9e5f9959330___--_lambda_call__lambda_5a94.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ @ 0x180246630 (--1-$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_AddToRecentDocs@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@@Z @ 0x1803785B8 (-_AddToRecentDocs@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x18037A5FC (-_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 *     ?_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z @ 0x18037B67C (-_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z.c)
 *     ?_ExecuteRename@CDefView@@AEAAJPEAUIItem@@PEBGKPEAPEAU_ITEMID_CHILD@@@Z @ 0x18037CD8C (-_ExecuteRename@CDefView@@AEAAJPEAUIItem@@PEBGKPEAPEAU_ITEMID_CHILD@@@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CDefView::OnEndLabelEdit(__int64 a1, struct IItem *a2, const unsigned __int16 *a3, int a4)
{
  int v8; // esi
  __int64 (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // rcx
  int v10; // edi
  int v11; // edx
  unsigned int v12; // r9d
  __int64 *v13; // rax
  const ITEMIDLIST *v14; // rdx
  int v16; // [rsp+30h] [rbp-50h] BYREF
  struct _ITEMID_CHILD *v17; // [rsp+38h] [rbp-48h] BYREF
  __int64 v18; // [rsp+40h] [rbp-40h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v19; // [rsp+48h] [rbp-38h] BYREF
  __int128 v20; // [rsp+50h] [rbp-30h] BYREF
  __int128 v21; // [rsp+60h] [rbp-20h] BYREF
  char v22; // [rsp+70h] [rbp-10h]

  v8 = 0;
  v18 = 0LL;
  v9 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 952);
  if ( v9 )
  {
    v16 = (**v9)(v9, &GUID_73bf2165_b51d_44a2_b3d0_56b2ade5d2c7, &v18);
    if ( v16 >= 0 && v18 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v18 + 24LL))(v18, 1LL);
  }
  else
  {
    v16 = -2147467259;
  }
  *(_QWORD *)&v20 = &v16;
  *((_QWORD *)&v20 + 1) = &v18;
  v21 = v20;
  v22 = 1;
  *(_DWORD *)(a1 + 536) &= ~0x20u;
  v10 = 0;
  Microsoft::WRL::AgileRef::AgileRef((Microsoft::WRL::AgileRef *)&v17);
  if ( a3 && *a3 )
  {
    *(_QWORD *)&v20 = 0LL;
    if ( (v11 & 0x100000) != 0 )
    {
      v13 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IInvokeContextMenuCommand>>((__int64 *)&v20);
      if ( IUnknown_QueryService(
             *(IUnknown **)(a1 + 288),
             (const GUID *const)&SID_SNavigateOnNew,
             &GUID_00000000_0000_0000_c000_000000000046,
             (void **)v13) >= 0 )
        v8 = 1;
    }
    v10 = CDefView::_ExecuteRename((CDefView *)(a1 - 328), a2, a3, v12, &v17);
    if ( v10 >= 0 && v17 )
    {
      if ( v8 )
      {
        Microsoft::WRL::AgileRef::AgileRef((Microsoft::WRL::AgileRef *)&v19);
        if ( (int)SHILCombine(*(const ITEMIDLIST **)(a1 + 456), v14, &v19) >= 0 )
          CDefView::_BrowseToIDList((CDefView *)(a1 - 328), v19, 0);
        CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v19);
      }
      else
      {
        CDefView::_DelaySelectAndPositionItem((CDefView *)(a1 - 328), v17, 0x19u, 1, 0LL);
      }
    }
    Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>((__int64 *)&v20);
  }
  SafeRelease<IDataObject>((__int64 *)(a1 + 320));
  if ( v10 >= 0 && !a4 )
    CDefView::_AddToRecentDocs((CDefView *)(a1 - 328), v17);
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v17);
  wil::details::lambda_call__lambda_5a94a1a620de2a2dea52d9e5f9959330___::_lambda_call__lambda_5a94a1a620de2a2dea52d9e5f9959330___((__int64)&v21);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v18);
  return (unsigned int)v10;
}
