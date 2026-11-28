/*
 * XREFs of ?s_WndProc@CShellFolderSet@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800E29D0
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     SHBindToObject @ 0x18008BEC0 (SHBindToObject.c)
 *     ILIsEqual @ 0x18008E020 (ILIsEqual.c)
 *     ?_StartEnumeration@CShellFolderSet@@AEAAJH@Z @ 0x1800BC1F4 (-_StartEnumeration@CShellFolderSet@@AEAAJH@Z.c)
 *     DPA_EnumCallback @ 0x1800DF3BC (DPA_EnumCallback.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1802300BC (-SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?AppendPtr@?$CDPA_Base@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QEAAJPEAUIShellItem@@PEAH@Z @ 0x180389E1C (-AppendPtr@-$CDPA_Base@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QEAAJPEAUIShel.c)
 *     DPA_DeleteAllPtrs @ 0x1805DDEE0 (DPA_DeleteAllPtrs.c)
 */

// Hidden C++ exception states: #wind=1
LRESULT __fastcall CShellFolderSet::s_WndProc(HWND hWnd, UINT Msg, HANDLE hChange, LPITEMIDLIST *dwProcId)
{
  LONG_PTR WindowLongPtrW; // rdi
  __int64 v9; // rbx
  __int64 *v11; // rcx
  __int64 v12; // rax
  LONG_PTR v13; // rdx
  __int64 v14; // r8
  void *v15; // r14
  const ITEMIDLIST *v16; // rdx
  int v17; // r15d
  int v18; // eax
  PVOID Ptr; // rax
  int appended; // r12d
  HANDLE v21; // rsi
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF
  LPITEMIDLIST *pppidl; // [rsp+38h] [rbp-20h] BYREF
  void *ppv; // [rsp+40h] [rbp-18h] BYREF

  WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
  if ( Msg != 1025 )
  {
    if ( Msg != 1026 )
    {
      if ( Msg != 1027 )
        return DefWindowProcW(hWnd, Msg, (WPARAM)hChange, (LPARAM)dwProcId);
      *(_DWORD *)(WindowLongPtrW + 96) = 2 - ((_DWORD)dwProcId != 0);
      v11 = *(__int64 **)(WindowLongPtrW + 56);
      v9 = 0LL;
      if ( !v11 )
        return v9;
      v12 = *v11;
      v13 = WindowLongPtrW + 16;
      v14 = 1LL;
LABEL_8:
      (*(void (__fastcall **)(__int64 *, LONG_PTR, __int64, _QWORD))(v12 + 24))(
        v11,
        v13,
        v14,
        *(_QWORD *)(WindowLongPtrW + 80));
      return v9;
    }
    DPA_EnumCallback(*(HDPA *)(WindowLongPtrW + 104), DPA_ReleaseCB<IShellItem>, 0LL);
    v9 = 0LL;
    if ( *(_QWORD *)(WindowLongPtrW + 104) )
      DPA_DeleteAllPtrs(*(HDPA *)(WindowLongPtrW + 104));
    *(_DWORD *)(WindowLongPtrW + 116) = 1;
    v15 = 0LL;
    pv = 0LL;
    if ( !*(_QWORD *)(WindowLongPtrW + 72) || !*(_QWORD *)(WindowLongPtrW + 48) )
      goto LABEL_15;
    if ( (int)SHILCloneParent(
                *(const struct _ITEMIDLIST_RELATIVE **)(WindowLongPtrW + 40),
                (struct _ITEMIDLIST_RELATIVE **)&pv) < 0 )
    {
LABEL_29:
      v11 = *(__int64 **)(WindowLongPtrW + 56);
      if ( !v11 )
        return v9;
      v12 = *v11;
      v13 = WindowLongPtrW + 16;
      v14 = 2LL;
      goto LABEL_8;
    }
    v15 = pv;
    v16 = (const ITEMIDLIST *)pv;
    if ( !pv )
LABEL_15:
      v16 = *(const ITEMIDLIST **)(WindowLongPtrW + 40);
    if ( SHBindToObject(0LL, v16, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &ppv) >= 0 )
    {
      pppidl = dwProcId;
      v17 = 0;
      do
      {
        if ( dwProcId )
          v18 = *(_DWORD *)dwProcId;
        else
          v18 = 0;
        if ( v17 >= v18 )
          break;
        Ptr = DPA_GetPtr((HDPA)dwProcId, v17);
        appended = SHCreateItemWithParentAndChildId(ppv, Ptr, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &pv);
        if ( appended >= 0 )
        {
          appended = CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr(WindowLongPtrW + 104, pv);
          if ( appended >= 0 )
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 8LL))(pv);
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
        }
        ++v17;
      }
      while ( appended >= 0 );
      pppidl = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CoTaskMemFree(v15);
    goto LABEL_29;
  }
  v21 = SHChangeNotification_Lock(hChange, (DWORD)dwProcId, &pppidl, (LONG *)&pv);
  v9 = 0LL;
  if ( v21 )
  {
    if ( (_DWORD)pv != 4096 || ILIsEqual(*pppidl, *(LPCITEMIDLIST *)(WindowLongPtrW + 40)) )
    {
      *(_DWORD *)(WindowLongPtrW + 96) = 0;
      *(_QWORD *)(WindowLongPtrW + 112) = 0LL;
      CShellFolderSet::_StartEnumeration((CShellFolderSet *)WindowLongPtrW, 1);
    }
    SHChangeNotification_Unlock(v21);
  }
  return v9;
}
