/*
 * XREFs of ?s_WndProc@CItemHandlerCache@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1804BC750
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_AddToRegistrationListOnMainThread@CItemHandlerCache@@AEAAJPEAUIShellItem@@H@Z @ 0x1804BB708 (-_AddToRegistrationListOnMainThread@CItemHandlerCache@@AEAAJPEAUIShellItem@@H@Z.c)
 *     ?_FlushOldHandlers@CItemHandlerCache@@AEAAJXZ @ 0x1804BB9C0 (-_FlushOldHandlers@CItemHandlerCache@@AEAAJXZ.c)
 *     ?_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1804BBE4C (-_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 */

LRESULT __fastcall CItemHandlerCache::s_WndProc(HWND hWnd, UINT Msg, int *hChange, LPARAM dwProcId)
{
  CItemHandlerCache *WindowLongPtrW; // rax
  __int64 v9; // rbx
  CItemHandlerCache *v10; // rsi
  HANDLE v11; // rdi
  const struct _ITEMIDLIST_ABSOLUTE *v12; // r9
  _DWORD *v13; // rax
  LPVOID ppv; // [rsp+20h] [rbp-58h] BYREF
  LPITEMIDLIST *pppidl; // [rsp+28h] [rbp-50h] BYREF

  WindowLongPtrW = (CItemHandlerCache *)GetWindowLongPtrW(hWnd, 0);
  v9 = 0LL;
  v10 = WindowLongPtrW;
  switch ( Msg )
  {
    case 0x113u:
      CItemHandlerCache::_FlushOldHandlers(WindowLongPtrW);
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)v10 + 32));
      v13 = (_DWORD *)*((_QWORD *)v10 + 2);
      if ( !v13 || !*v13 )
        KillTimer(hWnd, 1uLL);
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)v10 + 32));
      break;
    case 0x401u:
      v11 = SHChangeNotification_Lock(hChange, dwProcId, &pppidl, (LONG *)&ppv);
      if ( v11 )
      {
        CItemHandlerCache::_OnFSNotify(v10, (int)ppv, *pppidl, v12);
        SHChangeNotification_Unlock(v11);
      }
      break;
    case 0x402u:
      **((_DWORD **)hChange + 2) = CoGetInterfaceAndReleaseStream(
                                     *(LPSTREAM *)hChange,
                                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                     &ppv);
      if ( **((int **)hChange + 2) >= 0 )
      {
        **((_DWORD **)hChange + 2) = CItemHandlerCache::_AddToRegistrationListOnMainThread(
                                       v10,
                                       (IUnknown *)ppv,
                                       hChange[2]);
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      return 1LL;
    default:
      return DefWindowProcW(hWnd, Msg, (WPARAM)hChange, dwProcId);
  }
  return v9;
}
