/*
 * XREFs of ?TryGetDropTargetForIItem@CDefView@@UEAAJPEAUIItem@@PEAUIDataObject@@PEAPEAUIDropTarget@@@Z @ 0x180376E00
 * Callers:
 *     ?IsValidDropTarget@CDefView@@UEAAHPEAUIItem@@@Z @ 0x1803704C0 (-IsValidDropTarget@CDefView@@UEAAHPEAUIItem@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x18000C5A0 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800ABDEC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetGroupBy@CDefView@@UEAAJPEAU_tagpropertykey@@PEAH@Z @ 0x1801B2070 (-GetGroupBy@CDefView@@UEAAJPEAU_tagpropertykey@@PEAH@Z.c)
 *     ?reset@?$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x1802879E8 (-reset@-$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ.c)
 *     ??$Shell_Favorites_HomeFolder_DragInto@AEAPEAUIDataObject@@@FavoritesTelemetry@@SAXAEAPEAUIDataObject@@@Z @ 0x180363E9C (--$Shell_Favorites_HomeFolder_DragInto@AEAPEAUIDataObject@@@FavoritesTelemetry@@SAXAEAPEAUIDataO.c)
 *     ?GetDropTargetFromIItem@CDefView@@AEAAJPEAUIItem@@PEAUHWND__@@PEAPEAUIDropTarget@@@Z @ 0x18036CFFC (-GetDropTargetFromIItem@CDefView@@AEAAJPEAUIItem@@PEAUHWND__@@PEAPEAUIDropTarget@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDefView::TryGetDropTargetForIItem(
        CDefView *this,
        struct IItem *a2,
        struct IDataObject *a3,
        struct IDropTarget **a4)
{
  BOOL GroupBy; // eax
  unsigned int v9; // ebx
  __int64 (__fastcall *v11)(struct IItem *, GUID *, struct IItem **); // rbx
  int v12; // eax
  CDefView *v13; // rcx
  __int64 v14; // rax
  int v15; // eax
  unsigned __int64 v16; // rdx
  struct IDataObject *v17; // [rsp+30h] [rbp-38h] BYREF
  struct IItem *v18; // [rsp+38h] [rbp-30h] BYREF
  struct _tagpropertykey v19; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+30h]

  v17 = a3;
  *a4 = 0LL;
  CDefView::GetDropTargetFromIItem(this, a2, *((_QWORD *)this + 28), a4);
  if ( !*a4 )
  {
    GroupBy = CDefView::GetGroupBy((CDefView *)((char *)this - 456), &v19, 0LL);
    v9 = GroupBy;
    if ( GroupBy < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x31B9,
        (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
        (const char *)GroupBy);
      return v9;
    }
    if ( (unsigned int)operator==(&v19.fmtid, &PKEY_ItemSearchLocation) )
    {
      v18 = 0LL;
      v11 = *(__int64 (__fastcall **)(struct IItem *, GUID *, struct IItem **))(*(_QWORD *)a2 + 80LL);
      wil::com_ptr_t<ICreateObject,wil::err_returncode_policy>::reset((__int64 *)&v18);
      v12 = v11(a2, &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987, &v18);
      v9 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x31BE,
          (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
          (const char *)(unsigned int)v12);
        ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v18);
        return v9;
      }
      CDefView::GetDropTargetFromIItem(v13, v18, *((_QWORD *)this + 28), a4);
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v18);
    }
    else if ( (unsigned int)operator==(&v19.fmtid, &PKEY_Home_Grouping) )
    {
      v14 = *(_QWORD *)a2;
      v18 = 0LL;
      v15 = (*(__int64 (__fastcall **)(struct IItem *, void *, GUID *, struct IItem **))(v14 + 72))(
              a2,
              &unk_18073C118,
              &GUID_000214e6_0000_0000_c000_000000000046,
              &v18);
      v9 = v15;
      if ( v15 < 0 )
      {
        if ( v15 != -2147467262 && v15 != -2147467259 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x31C7,
            (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
            (const char *)(unsigned int)v15);
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v18);
        return v9;
      }
      (*(void (__fastcall **)(struct IItem *, _QWORD, GUID *, struct IDropTarget **))(*(_QWORD *)v18 + 64LL))(
        v18,
        *((_QWORD *)this + 28),
        &GUID_00000122_0000_0000_c000_000000000046,
        a4);
      if ( a3 )
        FavoritesTelemetry::Shell_Favorites_HomeFolder_DragInto<IDataObject * &>(&v17, v16);
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v18);
    }
  }
  return 0LL;
}
