/*
 * XREFs of ?NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180371030
 * Callers:
 *     ?_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x18037A5FC (-_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 * Callees:
 *     ?_StopCollection@CDefView@@AEAAXXZ @ 0x18006A4A0 (-_StopCollection@CDefView@@AEAAXXZ.c)
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x1800744D4 (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     SHCreateItemFromIDList @ 0x1800A4FE0 (SHCreateItemFromIDList.c)
 *     ?SaveViewState@CDefView@@UEAAJXZ @ 0x1800DB350 (-SaveViewState@CDefView@@UEAAJXZ.c)
 *     ??$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z @ 0x1800DC79C (--$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z.c)
 *     Pidl_Set @ 0x1800DF1D8 (Pidl_Set.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18025ED48 (-IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_ReInitialize@CDefView@@AEAAJXZ @ 0x180382FD4 (-_ReInitialize@CDefView@@AEAAJXZ.c)
 *     IDListsDifferOnlyByFilterOrStack @ 0x18038652C (IDListsDifferOnlyByFilterOrStack.c)
 */

__int64 __fastcall CDefView::NavigateToIDList(CDefView *this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  int v2; // ebp
  int v5; // eax
  void *v6; // rcx
  struct IUnknown *v7; // rbx
  HRESULT v8; // ebx
  __int64 v9; // rcx
  __int64 v10; // rcx
  bool v11; // al
  void *ppvOut; // [rsp+30h] [rbp-48h] BYREF
  GUID rguid1; // [rsp+38h] [rbp-40h] BYREF
  GUID rguid2; // [rsp+48h] [rbp-30h] BYREF

  v2 = 0;
  if ( (*((_DWORD *)this + 204) & 0x20000) == 0 && *((_QWORD *)this + 154) && *((_QWORD *)this + 152) )
  {
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 71),
           (const GUID *const)&SID_DefViewNavigationManager,
           &GUID_5d1e7c84_1596_49a2_a89f_4e3a431b0920,
           &ppvOut) < 0 )
    {
      v2 = IDListsDifferOnlyByFilterOrStack(*((struct _ITEMIDLIST_ABSOLUTE **)this + 92), a2);
    }
    else
    {
      v5 = (*(__int64 (__fastcall **)(void *, const struct _ITEMIDLIST_ABSOLUTE *, _QWORD))(*(_QWORD *)ppvOut + 24LL))(
             ppvOut,
             a2,
             *((_QWORD *)this + 92));
      v6 = ppvOut;
      *((_DWORD *)this + 262) = 1;
      LOBYTE(v2) = v5 == 0;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
    }
    if ( v2 )
    {
      if ( *((_QWORD *)this + 70) )
      {
        v7 = (struct IUnknown *)*((_QWORD *)this + 107);
        if ( v7 )
        {
          rguid1 = FOLDERTYPEID_Generic;
          ((void (__fastcall *)(struct IUnknown *, __int64, _QWORD, GUID *))v7->lpVtbl[1].QueryInterface)(
            v7,
            94LL,
            0LL,
            &rguid1);
          if ( (int)IUnknown_SetIDList(v7, a2) < 0 )
            return (unsigned int)-2147467259;
          v9 = *((_QWORD *)this + 107);
          rguid2 = FOLDERTYPEID_Generic;
          if ( v9 )
            (*(void (__fastcall **)(__int64, __int64, _QWORD, GUID *))(*(_QWORD *)v9 + 24LL))(v9, 94LL, 0LL, &rguid2);
          v2 = IsEqualGUID(&rguid1, &rguid2) != 0;
        }
      }
    }
  }
  v8 = -2147467259;
  if ( v2 )
  {
    CDefView::SaveViewState((CDefView *)((char *)this - 48));
    if ( !Pidl_Set((volatile __int64 *)this + 92, (const ITEMIDLIST *)a2) )
      return (unsigned int)-2147024882;
    SafeRelease<IShellItem>((__int64 *)this + 93);
    v8 = SHCreateItemFromIDList((LPCITEMIDLIST)a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)this + 93);
    if ( v8 >= 0 )
    {
      IUnknown_SetIDList(*((struct IUnknown **)this + 154), a2);
      v8 = IUnknown_SetIDList(*((struct IUnknown **)this + 152), a2);
      if ( v8 >= 0 )
      {
        v8 = IUnknown_SetIDList(*((struct IUnknown **)this + 122), a2);
        if ( v8 >= 0 )
        {
          if ( *((_QWORD *)this + 70) )
          {
            v8 = CDefView::_ReInitialize((CDefView *)((char *)this - 48));
            if ( v8 < 0 )
              goto LABEL_33;
          }
          else
          {
            v10 = *((_QWORD *)this + 69);
            *((_DWORD *)this + 224) |= 6u;
            *((_DWORD *)this + 220) = 1;
            v11 = (int)IUnknown_GetClassID(v10, &rguid1) >= 0 && IsEqualGUID(&rguid1, &CLSID_ControlPanelTasks);
            if ( *((_DWORD *)this + 283) || !v11 && !*((_DWORD *)this + 321) )
            {
              SetTimer(*((HWND *)this + 81), 5uLL, 0x32u, 0LL);
LABEL_33:
              *((_DWORD *)this + 204) |= 0x1000000u;
              if ( v8 >= 0 )
                *((_DWORD *)this + 222) = 0;
              return (unsigned int)v8;
            }
          }
          CDefView::_StopCollection((CDefView *)((char *)this - 48));
          CDefView::_CreateNewCollection((__int64)this - 48, 1u, 0, 6u);
          goto LABEL_33;
        }
      }
    }
  }
  return (unsigned int)v8;
}
