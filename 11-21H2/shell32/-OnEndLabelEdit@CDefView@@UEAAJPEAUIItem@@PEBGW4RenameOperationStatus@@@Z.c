/*
 * XREFs of ?OnEndLabelEdit@CDefView@@UEAAJPEAUIItem@@PEBGW4RenameOperationStatus@@@Z @ 0x18022DC30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ReleaseAndGetAddressOf@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAPEAPEAUIUnknown@@XZ @ 0x18003C5BC (-ReleaseAndGetAddressOf@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAPEAPEAUIUnknown@@XZ.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800D05F0 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z @ 0x1800E3BF4 (--$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??1?$com_ptr_t@UIPersist@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18011624C (--1-$com_ptr_t@UIPersist@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     wil::details::lambda_call__lambda_6bb68361dc6418e1317d146250e0b049___::_lambda_call__lambda_6bb68361dc6418e1317d146250e0b049___ @ 0x180116938 (wil--details--lambda_call__lambda_6bb68361dc6418e1317d146250e0b049___--_lambda_call__lambda_6bb6.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_AddToRecentDocs@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@@Z @ 0x180235B5C (-_AddToRecentDocs@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x180237D84 (-_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 *     ?_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z @ 0x1802390B0 (-_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z.c)
 *     ?_ExecuteRename@CDefView@@AEAAJPEAUIItem@@PEBGKPEAPEAU_ITEMID_CHILD@@@Z @ 0x18023A4B8 (-_ExecuteRename@CDefView@@AEAAJPEAUIItem@@PEBGKPEAPEAU_ITEMID_CHILD@@@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CDefView::OnEndLabelEdit(__int64 a1, struct IItem *a2, const unsigned __int16 *a3, unsigned int a4)
{
  int v8; // esi
  __int64 (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // rcx
  unsigned int v10; // eax
  int v11; // edi
  __int64 *AddressOf; // rax
  struct _ITEMIDLIST_RELATIVE *v13; // rcx
  int v15; // [rsp+30h] [rbp-50h] BYREF
  struct _ITEMIDLIST_RELATIVE *v16; // [rsp+38h] [rbp-48h] BYREF
  __int64 v17; // [rsp+40h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-38h] BYREF
  __int128 v19; // [rsp+50h] [rbp-30h] BYREF
  __int128 v20; // [rsp+60h] [rbp-20h] BYREF
  char v21; // [rsp+70h] [rbp-10h]

  v8 = 0;
  v17 = 0LL;
  v9 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 928);
  if ( v9 )
  {
    v15 = (**v9)(v9, &GUID_73bf2165_b51d_44a2_b3d0_56b2ade5d2c7, &v17);
    if ( v15 >= 0 && v17 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v17 + 24LL))(v17, 1LL);
  }
  else
  {
    v15 = -2147467259;
  }
  *(_QWORD *)&v19 = &v15;
  *((_QWORD *)&v19 + 1) = &v17;
  v20 = v19;
  v21 = 1;
  v10 = *(_DWORD *)(a1 + 480) & 0xFFFFFFDF;
  *(_DWORD *)(a1 + 480) = v10;
  v11 = 0;
  v16 = 0LL;
  if ( a3 && *a3 )
  {
    *(_QWORD *)&v19 = 0LL;
    if ( (v10 & 0x100000) != 0 )
    {
      AddressOf = Microsoft::WRL::ComPtr<IUnknown>::ReleaseAndGetAddressOf((__int64 *)&v19);
      if ( IUnknown_QueryService(
             *(IUnknown **)(a1 + 232),
             (const GUID *const)&SID_SNavigateOnNew,
             &GUID_00000000_0000_0000_c000_000000000046,
             (void **)AddressOf) >= 0 )
        v8 = 1;
    }
    v11 = CDefView::_ExecuteRename((CDefView *)(a1 - 328), a2, a3, a4, &v16);
    if ( v11 >= 0 && v16 )
    {
      if ( v8 )
      {
        pv = 0LL;
        if ( (int)SHILCombine(
                    *(const ITEMIDLIST **)(a1 + 400),
                    (const ITEMIDLIST *)v16,
                    (struct _ITEMIDLIST_ABSOLUTE **)&pv) >= 0 )
          CDefView::_BrowseToIDList((CDefView *)(a1 - 328), (const struct _ITEMIDLIST_ABSOLUTE *)pv, 0);
        CoTaskMemFree(pv);
      }
      else
      {
        CDefView::_DelaySelectAndPositionItem((CDefView *)(a1 - 328), v16, 0x19u, 1, 0LL);
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
  }
  SafeRelease<IDataObject>((__int64 *)(a1 + 264));
  if ( v11 >= 0 && !a4 )
    CDefView::_AddToRecentDocs((CDefView *)(a1 - 328), v16);
  v13 = v16;
  v16 = 0LL;
  CoTaskMemFree(v13);
  wil::details::lambda_call__lambda_6bb68361dc6418e1317d146250e0b049___::_lambda_call__lambda_6bb68361dc6418e1317d146250e0b049___((__int64)&v20);
  wil::com_ptr_t<IPersist,wil::err_exception_policy>::~com_ptr_t<IPersist,wil::err_exception_policy>(&v17);
  return (unsigned int)v11;
}
