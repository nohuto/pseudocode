/*
 * XREFs of ?PrepareForDragOperation@CDefView@@UEAAJPEAKPEAPEAUIDataObject@@@Z @ 0x180373630
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnDelayedSelectionChange@CDefView@@AEAAXXZ @ 0x18006785C (-_OnDelayedSelectionChange@CDefView@@AEAAXXZ.c)
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x1800A0C34 (-_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x1800A94A0 (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800ABDEC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?reset@?$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x1802879E8 (-reset@-$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ.c)
 *     ?_AddZoneToDataObject@CDefView@@AEAAXPEAUIDataObject@@@Z @ 0x1803794B4 (-_AddZoneToDataObject@CDefView@@AEAAXPEAUIDataObject@@@Z.c)
 *     ?_AttributesFromSelection@CDefView@@AEAAKK@Z @ 0x180379D24 (-_AttributesFromSelection@CDefView@@AEAAKK@Z.c)
 *     ?_ZoneCheckFrame@CDefView@@AEAAJKH@Z @ 0x180384680 (-_ZoneCheckFrame@CDefView@@AEAAJKH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::PrepareForDragOperation(CDefView *this, unsigned int *a2, struct IDataObject **a3)
{
  HWND *v6; // rsi
  char v7; // bl
  int v8; // ebx
  int Items; // eax
  unsigned int v10; // edi
  struct IDataObject *v11; // rcx
  struct IDataObject *v13; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *a3 = 0LL;
  *a2 = 0;
  v6 = (HWND *)((char *)this - 448);
  if ( (unsigned int)CDefView::_ZoneCheckFrame((CDefView *)((char *)this - 448), 1u, 0) )
    return 2147500037LL;
  CDefView::_OnDelayedSelectionChange(v6);
  if ( (int)CDefView::_FireEvent((CDefView *)v6, 204, 0LL) < 0 )
    return 2147500037LL;
  v7 = CDefView::_AttributesFromSelection((CDefView *)v6, 0x27u);
  if ( (v7 & 0x20) != 0 )
    v7 |= 2u;
  v8 = v7 & 7;
  *((_DWORD *)this + 104) |= 1u;
  v13 = 0LL;
  wil::com_ptr_t<ICreateObject,wil::err_returncode_policy>::reset((__int64 *)&v13);
  Items = CDefView::_GetItems((CDefView *)v6, 1u, 1, &GUID_0000010e_0000_0000_c000_000000000046, (void **)&v13);
  v10 = Items;
  if ( Items >= 0 )
  {
    CDefView::_AddZoneToDataObject((CDefView *)v6, v13);
    v11 = v13;
    if ( v13 )
    {
      *a3 = v13;
      ((void (__fastcall *)(struct IDataObject *))v11->lpVtbl->AddRef)(v11);
    }
    else
    {
      *a3 = 0LL;
    }
    *a2 = v8;
    v10 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x44E3,
      (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
      (const char *)(unsigned int)Items);
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v13);
  return v10;
}
