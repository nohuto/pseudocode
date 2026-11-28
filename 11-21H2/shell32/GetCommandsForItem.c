/*
 * XREFs of GetCommandsForItem @ 0x180523968
 * Callers:
 *     ?get_Commands@CObservableItem@@UEAAJPEAPEAU?$IVector@PEAUIItemCommand@Storage@Internal@Windows@@@Collections@Foundation@Windows@@@Z @ 0x18045B2D0 (-get_Commands@CObservableItem@@UEAAJPEAPEAU-$IVector@PEAUIItemCommand@Storage@Internal@Windows@@.c)
 * Callees:
 *     ??$GetUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x180005424 (--$GetUInt32@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1800054DC (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYS.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0?$Vector@PEAUIItemCommand@Storage@Internal@Windows@@U?$DefaultEqualityPredicate@PEAUIItemCommand@Storage@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIItemCommand@Storage@Internal@Windows@@@3674@U?$DefaultVectorOptions@PEAUIItemCommand@Storage@Internal@Windows@@@3674@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUIItemCommand@Storage@Internal@Windows@@@1234@Upermission@01234@@Z @ 0x18051FF70 (--0-$Vector@PEAUIItemCommand@Storage@Internal@Windows@@U-$DefaultEqualityPredicate@PEAUIItemComm.c)
 *     ?_CreateCommandFromContextMenuItem@@YAJ_NPEAUHMENU__@@PEAUIShellItem@@PEAUIContextMenu@@IPEAPEAUIItemCommand@Storage@Internal@Windows@@@Z @ 0x180522BE0 (-_CreateCommandFromContextMenuItem@@YAJ_NPEAUHMENU__@@PEAUIShellItem@@PEAUIContextMenu@@IPEAPEAU.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetCommandsForItem(IUnknown *punkSite, struct IShellItem *a2, _QWORD *a3)
{
  signed int Error; // edi
  LPVOID v7; // rax
  IUnknown *v8; // rax
  HRESULT (__stdcall *BindToHandler)(IShellItem *, IBindCtx *, const GUID *const, const IID *const, void **); // rbx
  HMENU PopupMenu; // rbx
  char v11; // r15
  int MenuItemCount; // r12d
  signed int v13; // esi
  __int128 v15; // [rsp+40h] [rbp-29h] BYREF
  int v16; // [rsp+50h] [rbp-19h]
  IUnknown *punk; // [rsp+60h] [rbp-9h] BYREF
  struct Windows::Internal::Storage::IItemCommand *v18; // [rsp+68h] [rbp-1h] BYREF
  IUnknown *v19; // [rsp+70h] [rbp+7h] BYREF
  __int64 v20; // [rsp+78h] [rbp+Fh] BYREF

  *a3 = 0LL;
  v19 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
  v19 = 0LL;
  Error = 0;
  punk = 0LL;
  v7 = operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7
    && (v8 = (IUnknown *)Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Storage::IItemCommand *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Internal::Storage::IItemCommand *>>::Vector<Windows::Internal::Storage::IItemCommand *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Internal::Storage::IItemCommand *>>((__int64)v7),
        (punk = v8) != 0LL) )
  {
    punk = 0LL;
    v19 = v8;
  }
  else
  {
    Error = -2147024882;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
  if ( Error >= 0 )
  {
    punk = 0LL;
    BindToHandler = a2->lpVtbl->BindToHandler;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
    Error = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, IUnknown **))BindToHandler)(
              a2,
              0LL,
              &BHID_SFUIObject,
              &GUID_000214e4_0000_0000_c000_000000000046,
              &punk);
    if ( Error >= 0 )
    {
      PopupMenu = CreatePopupMenu();
      if ( PopupMenu || (Error = ResultFromKnownLastError(), Error >= 0) )
      {
        IUnknown_SetSite(punk, punkSite);
        Error = ((__int64 (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, int))punk->lpVtbl[1].QueryInterface)(
                  punk,
                  PopupMenu,
                  0LL,
                  1LL,
                  0x7FFF,
                  2);
        IUnknown_SetSite(punk, 0LL);
        if ( Error >= 0 )
        {
          v11 = 0;
          v20 = 0LL;
          *(_QWORD *)&v15 = 0x4B399F799F4C2855LL;
          *((_QWORD *)&v15 + 1) = 0xF3D5E12DD4E1D0A8uLL;
          v16 = 14;
          if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)&v20, a2, 1u, (__int64)&v15, 1u) >= 0 )
          {
            v15 = PKEY_AppUserModel_HostEnvironment;
            v16 = 14;
            if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(&v20, &v15, (LONG *)&v18) >= 0 )
              v11 = (_DWORD)v18 == 1;
          }
          MenuItemCount = GetMenuItemCount(PopupMenu);
          v13 = 0;
          while ( v13 < MenuItemCount )
          {
            v18 = 0LL;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
            if ( (int)_CreateCommandFromContextMenuItem(v11, PopupMenu, a2, (struct IContextMenu *)punk, v13, &v18) >= 0
              && v18 )
            {
              Error = ((__int64 (__fastcall *)(IUnknown *))v19->lpVtbl[4].AddRef)(v19);
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
            ++v13;
            if ( Error < 0 )
              goto LABEL_21;
          }
          Error = ((__int64 (__fastcall *)(IUnknown *, GUID *, _QWORD *))v19->lpVtbl->QueryInterface)(
                    v19,
                    &GUID_69f9e13e_14be_533a_b506_a6ec1ffbbcc8,
                    a3);
LABEL_21:
          Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(&v20);
        }
        if ( PopupMenu )
          DestroyMenu(PopupMenu);
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
  return (unsigned int)Error;
}
