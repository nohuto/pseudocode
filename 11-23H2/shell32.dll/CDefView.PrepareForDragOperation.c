/*
 * XREFs of ?PrepareForDragOperation@CDefView@@UEAAJPEAKPEAPEAUIDataObject@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ
 *     ?_AddZoneToDataObject@CDefView@@AEAAXPEAUIDataObject@@@Z
 *     ?_AttributesFromSelection@CDefView@@AEAAKK@Z
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z
 *     ?_OnDelayedSelectionChange@CDefView@@AEAAXXZ
 *     ?_ZoneCheckFrame@CDefView@@AEAAJKH@Z
 *     ?reset@?$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::PrepareForDragOperation(CDefView *this, unsigned int *a2, struct IDataObject **a3)
{
  HWND *v6; // rsi
  char v7; // bl
  unsigned int v8; // ebx
  int Items; // eax
  unsigned int v10; // edi
  struct IDataObject *v11; // rcx
  struct IDataObject *v13; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *a3 = 0LL;
  *a2 = 0;
  v6 = (HWND *)((char *)this - 448);
  if ( (unsigned int)CDefView::_ZoneCheckFrame((CDefView *)((char *)this - 448), 1, 0) )
  {
    return 2147500037LL;
  }
  CDefView::_OnDelayedSelectionChange(v6);
  if ( (int)CDefView::_FireEvent((CDefView *)v6, 204, 0LL) < 0 )
  {
    return 2147500037LL;
  }
  v7 = CDefView::_AttributesFromSelection((CDefView *)v6, 0x27u);
  if ( (v7 & 0x20) != 0 )
  {
    v7 |= 2u;
  }
  v8 = v7 & 7;
  *((_DWORD *)this + 104) |= 1u;
  v13 = 0LL;
  wil::com_ptr_t<ICreateObject,wil::err_returncode_policy>::reset((IUnknown *)&v13);
  Items = CDefView::_GetItems(
            (void **)v6,
            1u,
            (const struct _GUID *)1,
            &GUID_0000010e_0000_0000_c000_000000000046,
            (void **)&v13);
  v10 = Items;
  if ( Items >= 0 )
  {
    CDefView::_AddZoneToDataObject((struct IUnknown **)v6, v13);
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
      17635LL,
      (__int64)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
      (const char *)(unsigned int)Items);
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v13);
  return v10;
}
