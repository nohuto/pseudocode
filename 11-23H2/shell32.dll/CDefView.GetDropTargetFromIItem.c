/*
 * XREFs of ?GetDropTargetFromIItem@CDefView@@AEAAJPEAUIItem@@PEAUHWND__@@PEAPEAUIDropTarget@@@Z
 * Callers:
 *     ?TryGetDropTargetForIItem@CDefView@@UEAAJPEAUIItem@@PEAUIDataObject@@PEAPEAUIDropTarget@@@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     BindCtx_RegisterUIWindow_0
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CDefView::GetDropTargetFromIItem(
        CDefView *this,
        struct IItem *a2,
        __int64 a3,
        struct IDropTarget **a4)
{
  __int64 v7; // rax
  __int64 v8; // rcx
  void (__fastcall *v9)(struct IItem *, void *, GUID *, __int64 *); // rdi
  __int64 v10; // rcx
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v14; // [rsp+30h] [rbp-20h] BYREF
  LPBC v15; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  v7 = *(_QWORD *)a2;
  v14 = 0LL;
  if ( (*(int (__fastcall **)(struct IItem *, GUID *, GUID *, __int64 *))(v7 + 72))(
         a2,
         &GUID_8999e14f_846f_42f4_b2e3_c520939ce218,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &v14) < 0 )
  {
    v9 = *(void (__fastcall **)(struct IItem *, void *, GUID *, __int64 *))(*(_QWORD *)a2 + 72LL);
    v10 = v14;
    v14 = 0LL;
    if ( v10 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    v9(a2, &unk_18073C168, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v14);
  }
  if ( !v14 )
  {
    goto LABEL_9;
  }
  v15 = 0LL;
  v11 = BindCtx_RegisterUIWindow_0(v8, a3, &v15);
  v12 = v11;
  if ( v11 >= 0 )
  {
    (*(void (__fastcall **)(__int64, LPBC, const GUID *, GUID *, struct IDropTarget **))(*(_QWORD *)v14 + 24LL))(
      v14,
      v15,
      &BHID_SFUIObject,
      &GUID_00000122_0000_0000_c000_000000000046,
      a4);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v15);
LABEL_9:
    v12 = 0;
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    12714LL,
    (__int64)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
    (const char *)(unsigned int)v11);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v15);
LABEL_10:
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v14);
  return v12;
}
