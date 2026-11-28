/*
 * XREFs of ?NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18022BDE0
 * Callers:
 *     ?_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x180237D84 (-_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 * Callees:
 *     ?_StopCollection@CDefView@@AEAAXXZ @ 0x18003C260 (-_StopCollection@CDefView@@AEAAXXZ.c)
 *     SHCreateItemFromIDList @ 0x18008C4C0 (SHCreateItemFromIDList.c)
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x1800B7E58 (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     Pidl_Set @ 0x1800E3E6C (Pidl_Set.c)
 *     ??$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z @ 0x1800E4E04 (--$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z.c)
 *     ?SaveViewState@CDefView@@UEAAJXZ @ 0x1800E57C0 (-SaveViewState@CDefView@@UEAAJXZ.c)
 *     ?IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180108B54 (-IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_ReInitialize@CDefView@@AEAAJXZ @ 0x180241794 (-_ReInitialize@CDefView@@AEAAJXZ.c)
 *     IDListsDifferOnlyByFilterOrStack @ 0x180246580 (IDListsDifferOnlyByFilterOrStack.c)
 */

__int64 __fastcall CDefView::NavigateToIDList(CDefView *this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  int v2; // esi
  int v5; // eax
  void *v6; // rcx
  struct IUnknown *v7; // rbx
  HRESULT v8; // ebx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  char v13; // al
  void *ppvOut; // [rsp+30h] [rbp-30h] BYREF
  GUID v16; // [rsp+38h] [rbp-28h] BYREF
  GUID v17; // [rsp+48h] [rbp-18h] BYREF

  v2 = 0;
  if ( (*((_DWORD *)this + 190) & 0x20000) == 0 && *((_QWORD *)this + 151) && *((_QWORD *)this + 149) )
  {
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 64),
           (const GUID *const)&SID_DefViewNavigationManager,
           &GUID_5d1e7c84_1596_49a2_a89f_4e3a431b0920,
           &ppvOut) < 0 )
    {
      v2 = IDListsDifferOnlyByFilterOrStack(*((struct _ITEMIDLIST_ABSOLUTE **)this + 85), a2);
    }
    else
    {
      v5 = (*(__int64 (__fastcall **)(void *, const struct _ITEMIDLIST_ABSOLUTE *, _QWORD))(*(_QWORD *)ppvOut + 24LL))(
             ppvOut,
             a2,
             *((_QWORD *)this + 85));
      v6 = ppvOut;
      *((_DWORD *)this + 248) = 1;
      LOBYTE(v2) = v5 == 0;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
    }
    if ( v2 )
    {
      if ( *((_QWORD *)this + 63) )
      {
        v7 = (struct IUnknown *)*((_QWORD *)this + 100);
        if ( v7 )
        {
          v17 = FOLDERTYPEID_Generic;
          ((void (__fastcall *)(struct IUnknown *, __int64, _QWORD, GUID *))v7->lpVtbl[1].QueryInterface)(
            v7,
            94LL,
            0LL,
            &v17);
          if ( (int)IUnknown_SetIDList(v7, a2) < 0 )
            return (unsigned int)-2147467259;
          v9 = *((_QWORD *)this + 100);
          v16 = FOLDERTYPEID_Generic;
          if ( v9 )
            (*(void (__fastcall **)(__int64, __int64, _QWORD, GUID *))(*(_QWORD *)v9 + 24LL))(v9, 94LL, 0LL, &v16);
          v10 = *(_QWORD *)&v17.Data1 - *(_QWORD *)&v16.Data1;
          if ( *(_QWORD *)&v17.Data1 == *(_QWORD *)&v16.Data1 )
            v10 = *(_QWORD *)v17.Data4 - *(_QWORD *)v16.Data4;
          v2 = v10 == 0;
        }
      }
    }
  }
  v8 = -2147467259;
  if ( v2 )
  {
    CDefView::SaveViewState((CDefView *)((char *)this - 48));
    if ( !Pidl_Set((volatile __int64 *)this + 85, (const ITEMIDLIST *)a2) )
      return (unsigned int)-2147024882;
    SafeRelease<IShellItem>((__int64 *)this + 86);
    v8 = SHCreateItemFromIDList((LPCITEMIDLIST)a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)this + 86);
    if ( v8 >= 0 )
    {
      IUnknown_SetIDList(*((struct IUnknown **)this + 151), a2);
      v8 = IUnknown_SetIDList(*((struct IUnknown **)this + 149), a2);
      if ( v8 >= 0 )
      {
        v8 = IUnknown_SetIDList(*((struct IUnknown **)this + 115), a2);
        if ( v8 >= 0 )
        {
          if ( *((_QWORD *)this + 63) )
          {
            v8 = CDefView::_ReInitialize((CDefView *)((char *)this - 48));
            if ( v8 < 0 )
              goto LABEL_37;
          }
          else
          {
            v11 = *((_QWORD *)this + 62);
            *((_DWORD *)this + 210) |= 6u;
            *((_DWORD *)this + 206) = 1;
            if ( (int)IUnknown_GetClassID(v11, &v16) < 0 )
              goto LABEL_31;
            v12 = *(_QWORD *)&v16.Data1 - *(_QWORD *)&CLSID_ControlPanelTasks.Data1;
            if ( *(_QWORD *)&v16.Data1 == *(_QWORD *)&CLSID_ControlPanelTasks.Data1 )
              v12 = *(_QWORD *)v16.Data4 - *(_QWORD *)CLSID_ControlPanelTasks.Data4;
            if ( v12 )
LABEL_31:
              v13 = 0;
            else
              v13 = 1;
            if ( *((_DWORD *)this + 267) || !v13 && !*((_DWORD *)this + 314) )
            {
              SetTimer(*((HWND *)this + 74), 5uLL, 0x32u, 0LL);
LABEL_37:
              *((_DWORD *)this + 190) |= 0x1000000u;
              if ( v8 >= 0 )
                *((_DWORD *)this + 208) = 0;
              return (unsigned int)v8;
            }
          }
          CDefView::_StopCollection((CDefView *)((char *)this - 48));
          CDefView::_CreateNewCollection((__int64)this - 48, 1, 0, 6u);
          goto LABEL_37;
        }
      }
    }
  }
  return (unsigned int)v8;
}
