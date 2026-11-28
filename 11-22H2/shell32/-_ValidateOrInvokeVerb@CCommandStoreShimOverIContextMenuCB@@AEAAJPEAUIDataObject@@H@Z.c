/*
 * XREFs of ?_ValidateOrInvokeVerb@CCommandStoreShimOverIContextMenuCB@@AEAAJPEAUIDataObject@@H@Z @ 0x1801BEB58
 * Callers:
 *     ?Execute@CCommandStoreShimOverIContextMenuCB@@UEAAJXZ @ 0x18040A360 (-Execute@CCommandStoreShimOverIContextMenuCB@@UEAAJXZ.c)
 *     ?GetState@CCommandStoreShimOverIContextMenuCB@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18040A440 (-GetState@CCommandStoreShimOverIContextMenuCB@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x180064BF4 (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     ResultFromKnownLastError @ 0x18007F7FC (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetMenuCommandId@CCommandStoreShimOverIContextMenuCB@@AEAAJPEAUHMENU__@@PEAUHWND__@@PEAUIContextMenuCB@@PEAUIDataObject@@IPEAI@Z @ 0x1801BE75C (-_GetMenuCommandId@CCommandStoreShimOverIContextMenuCB@@AEAAJPEAUHMENU__@@PEAUHWND__@@PEAUIConte.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCommandStoreShimOverIContextMenuCB::_ValidateOrInvokeVerb(
        CCommandStoreShimOverIContextMenuCB *this,
        struct IDataObject *a2,
        int a3)
{
  int Instance; // ebx
  HWND v7; // r15
  unsigned int v9; // [rsp+40h] [rbp-40h] BYREF
  HWND phwnd; // [rsp+48h] [rbp-38h] BYREF
  HMENU hMenu; // [rsp+50h] [rbp-30h]
  int v12; // [rsp+58h] [rbp-28h]
  int v13; // [rsp+5Ch] [rbp-24h]
  int v14; // [rsp+60h] [rbp-20h]
  __int64 v15; // [rsp+68h] [rbp-18h]
  IUnknown *punk; // [rsp+70h] [rbp-10h] BYREF

  if ( *((_DWORD *)this + 28) )
  {
    punk = 0LL;
    Instance = SHCoCreateInstance(
                 0LL,
                 (const CLSID *)((char *)this + 88),
                 0LL,
                 &GUID_3409e930_5a39_11d1_83fa_00a0c90dc849,
                 (void **)&punk);
    if ( Instance >= 0 )
    {
      v12 = 0;
      v13 = 1;
      v14 = 0x7FFF;
      v15 = 0LL;
      hMenu = CreatePopupMenu();
      if ( hMenu || (Instance = ResultFromKnownLastError(), Instance >= 0) )
      {
        GetWindowFromSite(*((IUnknown **)this + 1), &phwnd);
        v7 = phwnd;
        IUnknown_SetSite(punk, *((IUnknown **)this + 1));
        Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD, HWND, struct IDataObject *, int))punk->lpVtbl[1].QueryInterface)(
                     punk,
                     0LL,
                     v7,
                     a2,
                     1);
        if ( Instance >= 0 )
        {
          Instance = CCommandStoreShimOverIContextMenuCB::_GetMenuCommandId(
                       (LPCWSTR *)this,
                       hMenu,
                       v7,
                       (struct IContextMenuCB *)punk,
                       a2,
                       0x100u,
                       &v9);
          if ( Instance >= 0 )
          {
            if ( a3 )
              Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD, HWND, struct IDataObject *, int, _QWORD, _QWORD))punk->lpVtbl[1].QueryInterface)(
                           punk,
                           0LL,
                           v7,
                           a2,
                           2,
                           v9 - 1,
                           0LL);
          }
        }
        DestroyMenu(hMenu);
        IUnknown_SetSite(punk, 0LL);
      }
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&punk);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)Instance;
}
