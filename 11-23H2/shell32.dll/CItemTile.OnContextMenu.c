/*
 * XREFs of ?OnContextMenu@CItemTile@@QEAAJPEAUHWND__@@@Z
 * Callers:
 *     ?OnEvent@CConflictResolutionDlg@@MEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z
 *     ?SHTrackContextMenu@@YAJPEAUIContextMenu@@PEAUHWND__@@IHHPEAUtagTPMPARAMS@@I@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     Create_ContextMenuWithoutVerbs
 *     FreeConfirmConflictItem
 *     GetParentAndChildIDListFromItem
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CItemTile::OnContextMenu(CItemTile *this, HWND a2)
{
  int ParentAndChildIDListFromItem; // ebx
  struct IUnknown *v5; // [rsp+40h] [rbp-29h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-21h] BYREF
  struct CONFIRM_CONFLICT_ITEM v7; // [rsp+50h] [rbp-19h] BYREF
  struct IUnknown *v8; // [rsp+80h] [rbp+17h] BYREF
  struct IUnknown *v9; // [rsp+88h] [rbp+1Fh] BYREF
  _EVENT_DATA_DESCRIPTOR v10; // [rsp+90h] [rbp+27h] BYREF

  ParentAndChildIDListFromItem = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct CONFIRM_CONFLICT_ITEM *))(**((_QWORD **)this + 26) + 32LL))(
                                   *((_QWORD *)this + 26),
                                   *((unsigned int *)this + 51),
                                   &v7);
  if ( ParentAndChildIDListFromItem >= 0 )
  {
    if ( v7.nType != SYNCMGR_CIT_DELETED )
    {
      v10.Ptr = 0LL;
      ParentAndChildIDListFromItem = GetParentAndChildIDListFromItem(
                                       v7.pShellItem,
                                       (__int64)&GUID_000214e6_0000_0000_c000_000000000046,
                                       &v10,
                                       &pv);
      if ( ParentAndChildIDListFromItem >= 0 )
      {
        v8 = 0LL;
        ParentAndChildIDListFromItem = (*(__int64 (__fastcall **)(ULONGLONG, HWND, __int64, LPVOID *, GUID *, _QWORD, struct IUnknown **))(*(_QWORD *)v10.Ptr + 80LL))(
                                         v10.Ptr,
                                         a2,
                                         1LL,
                                         &pv,
                                         &GUID_000214e4_0000_0000_c000_000000000046,
                                         0LL,
                                         &v8);
        if ( ParentAndChildIDListFromItem >= 0 )
        {
          ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>((__int64 *)&v5, (__int64 *)&v8);
          v9 = 0LL;
          if ( (int)Create_ContextMenuWithoutVerbs(v8, L"cut", (__int64)&GUID_000214e4_0000_0000_c000_000000000046, &v9) >= 0 )
          {
            ATL::AtlComPtrAssign(&v5, v9);
          }
          GetCursorPos((LPPOINT)&v10.Size);
          ParentAndChildIDListFromItem = SHTrackContextMenu(
                                           (struct IContextMenu *)v5,
                                           0LL,
                                           0,
                                           v10.Size,
                                           v10.Reserved,
                                           0LL);
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v9);
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v5);
        }
        CoTaskMemFree(pv);
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v8);
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v10);
    }
    FreeConfirmConflictItem(&v7);
  }
  return (unsigned int)ParentAndChildIDListFromItem;
}
