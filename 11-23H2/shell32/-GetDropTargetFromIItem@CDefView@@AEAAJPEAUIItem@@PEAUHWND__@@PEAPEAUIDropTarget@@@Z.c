/*
 * XREFs of ?GetDropTargetFromIItem@CDefView@@AEAAJPEAUIItem@@PEAUHWND__@@PEAPEAUIDropTarget@@@Z @ 0x18036CFFC
 * Callers:
 *     ?TryGetDropTargetForIItem@CDefView@@UEAAJPEAUIItem@@PEAUIDataObject@@PEAPEAUIDropTarget@@@Z @ 0x180376E00 (-TryGetDropTargetForIItem@CDefView@@UEAAJPEAUIItem@@PEAUIDataObject@@PEAPEAUIDropTarget@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     BindCtx_RegisterUIWindow_0 @ 0x18011A2A4 (BindCtx_RegisterUIWindow_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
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
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    v9(a2, &unk_18073C168, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v14);
  }
  if ( !v14 )
    goto LABEL_9;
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
    (void *)0x31AA,
    (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
    (const char *)(unsigned int)v11);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v15);
LABEL_10:
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v14);
  return v12;
}
