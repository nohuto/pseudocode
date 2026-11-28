/*
 * XREFs of ?_AddToRecentDocs@CRegistryVerbsContextMenu@@AEAAXI@Z @ 0x18005F30C
 * Callers:
 *     ?InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1800CCD40 (-InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?_GetAssocObject@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIAssociationElement@@@Z @ 0x18005F478 (-_GetAssocObject@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIAssociationElement@@@Z.c)
 *     ?GetBestAppIDForAppPath@@YAJPEAUIApplicationResolver@@PEBGPEAPEAG@Z @ 0x18005F4F8 (-GetBestAppIDForAppPath@@YAJPEAUIApplicationResolver@@PEBGPEAPEAG@Z.c)
 *     DSA_GetItemPtr @ 0x180079F50 (DSA_GetItemPtr.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x1800A0EE0 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800ABDEC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     SHGetIDListFromObject @ 0x1800AFA10 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetItem@CRegistryVerbsContextMenu@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1803F1BAC (-_GetItem@CRegistryVerbsContextMenu@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetItemCount@CRegistryVerbsContextMenu@@AEAAKXZ @ 0x1803F1C30 (-_GetItemCount@CRegistryVerbsContextMenu@@AEAAKXZ.c)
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
  __int64 v11; // rdx
  __int64 v12; // r8
  void *v13; // rcx
  LPITEMIDLIST v14; // rcx
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-38h] BYREF
  unsigned __int16 *v17; // [rsp+50h] [rbp-30h] BYREF
  IUnknown *punk; // [rsp+58h] [rbp-28h] BYREF
  LPVOID v19; // [rsp+60h] [rbp-20h] BYREF
  struct IAssociationElement *v20; // [rsp+68h] [rbp-18h] BYREF
  int v21; // [rsp+70h] [rbp-10h] BYREF

  v20 = 0LL;
  if ( (int)CRegistryVerbsContextMenu::_GetAssocObject((CRegistryVerbsContextMenu *)this, &v20) >= 0 )
  {
    v17 = 0LL;
    v4 = v20;
    v5 = *(void (__fastcall **)(struct IAssociationElement *, __int64, char *, unsigned __int16 **))(*(_QWORD *)v20 + 24LL);
    ItemPtr = (char *)DSA_GetItemPtr(this[17], i);
    v5(v4, 33619975LL, ItemPtr + 16, &v17);
    pv = 0LL;
    if ( (*(int (__fastcall **)(struct IAssociationElement *, __int64, _QWORD, LPVOID *))(*(_QWORD *)v20 + 24LL))(
           v20,
           458757LL,
           0LL,
           &pv) < 0
      && v17 )
    {
      ppidl = 0LL;
      if ( CoCreateInstance(
             &CLSID_StartMenuCacheAndAppResolver,
             0LL,
             3u,
             &GUID_de25675a_72de_44b4_9373_05170450c140,
             (LPVOID *)&ppidl) >= 0 )
        GetBestAppIDForAppPath((struct IApplicationResolver *)ppidl, v17, (unsigned __int16 **)&pv);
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
          && ((int (__fastcall *)(IUnknown *, __int64, int *))punk->lpVtbl[2].QueryInterface)(punk, 536936448LL, &v21) >= 0
          && (v21 & 0x20010000) == 0 )
        {
          ppidl = 0LL;
          if ( SHGetIDListFromObject(punk, &ppidl) >= 0 )
          {
            v19 = 0LL;
            if ( ((int (__fastcall *)(IUnknown *, __int64, LPVOID *))punk->lpVtbl[1].Release)(punk, 2147647488LL, &v19) >= 0 )
              STORAGE_AddItemToRecentDocs(ppidl, v19, pv, v17, 1, 2, 0, 1);
            v13 = v19;
            v19 = 0LL;
            CoTaskMemFree(v13);
          }
          v14 = ppidl;
          ppidl = 0LL;
          CoTaskMemFree(v14);
        }
        ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&punk, v11, v12);
      }
      v7 = pv;
    }
    pv = 0LL;
    CoTaskMemFree(v7);
    v8 = v17;
    v17 = 0LL;
    CoTaskMemFree(v8);
  }
  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&v20);
}
