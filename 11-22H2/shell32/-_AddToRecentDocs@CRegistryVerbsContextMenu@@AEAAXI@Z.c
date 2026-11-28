/*
 * XREFs of ?_AddToRecentDocs@CRegistryVerbsContextMenu@@AEAAXI@Z @ 0x18005D93C
 * Callers:
 *     ?InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1800CCE80 (-InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18000640C (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?_GetAssocObject@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIAssociationElement@@@Z @ 0x18005DAA8 (-_GetAssocObject@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIAssociationElement@@@Z.c)
 *     ?GetBestAppIDForAppPath@@YAJPEAUIApplicationResolver@@PEBGPEAPEAG@Z @ 0x18005DB28 (-GetBestAppIDForAppPath@@YAJPEAUIApplicationResolver@@PEBGPEAPEAG@Z.c)
 *     SHGetIDListFromObject @ 0x180075A20 (SHGetIDListFromObject.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x18007CC90 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     DSA_GetItemPtr @ 0x180097AB0 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetItem@CRegistryVerbsContextMenu@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1803F23CC (-_GetItem@CRegistryVerbsContextMenu@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetItemCount@CRegistryVerbsContextMenu@@AEAAKXZ @ 0x1803F2450 (-_GetItemCount@CRegistryVerbsContextMenu@@AEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=11
void __fastcall CRegistryVerbsContextMenu::_AddToRecentDocs(HDSA *this, int i)
{
  struct IAssociationElement *v4; // rbx
  void (__fastcall *v5)(struct IAssociationElement *, __int64, char *, unsigned __int16 **); // rdi
  char *ItemPtr; // rax
  void *v7; // rcx
  unsigned __int16 *v8; // rcx
  unsigned int j; // ebx
  unsigned int v10; // eax
  void *v11; // rcx
  LPITEMIDLIST v12; // rcx
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-38h] BYREF
  unsigned __int16 *v15; // [rsp+50h] [rbp-30h] BYREF
  IUnknown *punk; // [rsp+58h] [rbp-28h] BYREF
  LPVOID v17; // [rsp+60h] [rbp-20h] BYREF
  struct IAssociationElement *v18; // [rsp+68h] [rbp-18h] BYREF
  int v19; // [rsp+70h] [rbp-10h] BYREF

  v18 = 0LL;
  if ( (int)CRegistryVerbsContextMenu::_GetAssocObject((CRegistryVerbsContextMenu *)this, &v18) >= 0 )
  {
    v15 = 0LL;
    v4 = v18;
    v5 = *(void (__fastcall **)(struct IAssociationElement *, __int64, char *, unsigned __int16 **))(*(_QWORD *)v18 + 24LL);
    ItemPtr = (char *)DSA_GetItemPtr(this[17], i);
    v5(v4, 33619975LL, ItemPtr + 16, &v15);
    pv = 0LL;
    if ( (*(int (__fastcall **)(struct IAssociationElement *, __int64, _QWORD, LPVOID *))(*(_QWORD *)v18 + 24LL))(
           v18,
           458757LL,
           0LL,
           &pv) < 0
      && v15 )
    {
      ppidl = 0LL;
      if ( CoCreateInstance(
             &CLSID_StartMenuCacheAndAppResolver,
             0LL,
             3u,
             &GUID_de25675a_72de_44b4_9373_05170450c140,
             (LPVOID *)&ppidl) >= 0 )
        GetBestAppIDForAppPath((struct IApplicationResolver *)ppidl, v15, (unsigned __int16 **)&pv);
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppidl);
    }
    v7 = pv;
    if ( pv )
    {
      for ( j = 0; ; ++j )
      {
        v10 = CRegistryVerbsContextMenu::_GetItemCount((CRegistryVerbsContextMenu *)this) >= 0x10
            ? 16
            : CRegistryVerbsContextMenu::_GetItemCount((CRegistryVerbsContextMenu *)this);
        if ( j >= v10 )
          break;
        punk = 0LL;
        if ( CRegistryVerbsContextMenu::_GetItem(
               (CRegistryVerbsContextMenu *)this,
               j,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               (void **)&punk) >= 0
          && ((int (__fastcall *)(IUnknown *, __int64, int *))punk->lpVtbl[2].QueryInterface)(punk, 536936448LL, &v19) >= 0
          && (v19 & 0x20010000) == 0 )
        {
          ppidl = 0LL;
          if ( SHGetIDListFromObject(punk, &ppidl) >= 0 )
          {
            v17 = 0LL;
            if ( ((int (__fastcall *)(IUnknown *, __int64, LPVOID *))punk->lpVtbl[1].Release)(punk, 2147647488LL, &v17) >= 0 )
              STORAGE_AddItemToRecentDocs(ppidl, v17, pv, v15, 1, 2, 0, 1);
            v11 = v17;
            v17 = 0LL;
            CoTaskMemFree(v11);
          }
          v12 = ppidl;
          ppidl = 0LL;
          CoTaskMemFree(v12);
        }
        ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&punk);
      }
      v7 = pv;
    }
    pv = 0LL;
    CoTaskMemFree(v7);
    v8 = v15;
    v15 = 0LL;
    CoTaskMemFree(v8);
  }
  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&v18);
}
