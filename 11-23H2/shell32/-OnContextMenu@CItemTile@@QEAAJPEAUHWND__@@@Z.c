/*
 * XREFs of ?OnContextMenu@CItemTile@@QEAAJPEAUHWND__@@@Z @ 0x180532134
 * Callers:
 *     ?OnEvent@CConflictResolutionDlg@@MEAAXPEAUEvent@DirectUI@@@Z @ 0x180532320 (-OnEvent@CConflictResolutionDlg@@MEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18005F974 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z @ 0x180066EB4 (--0-$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z.c)
 *     GetParentAndChildIDListFromItem @ 0x1800DBBA0 (GetParentAndChildIDListFromItem.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     FreeConfirmConflictItem @ 0x18025A08C (FreeConfirmConflictItem.c)
 *     ?SHTrackContextMenu@@YAJPEAUIContextMenu@@PEAUHWND__@@IHHPEAUtagTPMPARAMS@@I@Z @ 0x1804C1710 (-SHTrackContextMenu@@YAJPEAUIContextMenu@@PEAUHWND__@@IHHPEAUtagTPMPARAMS@@I@Z.c)
 *     Create_ContextMenuWithoutVerbs @ 0x180645EF0 (Create_ContextMenuWithoutVerbs.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CItemTile::OnContextMenu(CItemTile *this, HWND a2)
{
  int ParentAndChildIDListFromItem; // ebx
  struct IUnknown *v5; // [rsp+40h] [rbp-29h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-21h] BYREF
  __int64 (__fastcall ***v7[5])(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp-19h] BYREF
  int v8; // [rsp+78h] [rbp+Fh]
  struct IUnknown *v9; // [rsp+80h] [rbp+17h] BYREF
  struct IUnknown *v10; // [rsp+88h] [rbp+1Fh] BYREF
  __int64 v11; // [rsp+90h] [rbp+27h] BYREF
  tagPOINT Point; // [rsp+98h] [rbp+2Fh] BYREF

  ParentAndChildIDListFromItem = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 26) + 32LL))(
                                   *((_QWORD *)this + 26),
                                   *((unsigned int *)this + 51),
                                   v7);
  if ( ParentAndChildIDListFromItem >= 0 )
  {
    if ( v8 != 2 )
    {
      v11 = 0LL;
      ParentAndChildIDListFromItem = GetParentAndChildIDListFromItem(
                                       v7[0],
                                       (__int64)&GUID_000214e6_0000_0000_c000_000000000046,
                                       &v11,
                                       &pv);
      if ( ParentAndChildIDListFromItem >= 0 )
      {
        v9 = 0LL;
        ParentAndChildIDListFromItem = (*(__int64 (__fastcall **)(__int64, HWND, __int64, LPVOID *, GUID *, _QWORD, struct IUnknown **))(*(_QWORD *)v11 + 80LL))(
                                         v11,
                                         a2,
                                         1LL,
                                         &pv,
                                         &GUID_000214e4_0000_0000_c000_000000000046,
                                         0LL,
                                         &v9);
        if ( ParentAndChildIDListFromItem >= 0 )
        {
          ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>((__int64 *)&v5, (__int64 *)&v9);
          v10 = 0LL;
          if ( (int)Create_ContextMenuWithoutVerbs(v9, L"cut") >= 0 )
            ATL::AtlComPtrAssign(&v5, v10);
          GetCursorPos(&Point);
          ParentAndChildIDListFromItem = SHTrackContextMenu((struct IContextMenu *)v5, 0LL, 0, Point.x, Point.y, 0LL);
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v10);
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v5);
        }
        CoTaskMemFree(pv);
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v9);
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v11);
    }
    FreeConfirmConflictItem((__int64 *)v7);
  }
  return (unsigned int)ParentAndChildIDListFromItem;
}
