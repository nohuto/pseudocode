/*
 * XREFs of ?_AddToRecentDocs@CRegistryVerbsContextMenu@@AEAAXI@Z
 * Callers:
 *     ?InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_GetAssocObject@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIAssociationElement@@@Z
 *     ?_GetItem@CRegistryVerbsContextMenu@@AEAAJIAEBU_GUID@@PEAPEAX@Z
 *     ?_GetItemCount@CRegistryVerbsContextMenu@@AEAAKXZ
 *     ?GetBestAppIDForAppPath@@YAJPEAUIApplicationResolver@@PEBGPEAPEAG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DSA_GetItemPtr
 *     SHGetIDListFromObject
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
  LPVOID *ppv; // [rsp+20h] [rbp-60h]
  __int64 v14; // [rsp+28h] [rbp-58h]
  __int64 v15; // [rsp+30h] [rbp-50h]
  __int64 v16; // [rsp+38h] [rbp-48h]
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-38h] BYREF
  unsigned __int16 *v19; // [rsp+50h] [rbp-30h] BYREF
  IUnknown *punk; // [rsp+58h] [rbp-28h] BYREF
  LPVOID v21; // [rsp+60h] [rbp-20h] BYREF
  struct IAssociationElement *v22; // [rsp+68h] [rbp-18h] BYREF
  int v23; // [rsp+70h] [rbp-10h] BYREF

  v22 = 0LL;
  if ( (int)CRegistryVerbsContextMenu::_GetAssocObject((CRegistryVerbsContextMenu *)this, &v22) >= 0 )
  {
    v19 = 0LL;
    v4 = v22;
    v5 = *(void (__fastcall **)(struct IAssociationElement *, __int64, char *, unsigned __int16 **))(*(_QWORD *)v22 + 24LL);
    ItemPtr = (char *)DSA_GetItemPtr(this[17], i);
    v5(v4, 33619975LL, ItemPtr + 16, &v19);
    pv = 0LL;
    if ( (*(int (__fastcall **)(struct IAssociationElement *, __int64, _QWORD, LPVOID *))(*(_QWORD *)v22 + 24LL))(
           v22,
           458757LL,
           0LL,
           &pv) < 0
      && v19 )
    {
      ppidl = 0LL;
      if ( CoCreateInstance(
             &CLSID_StartMenuCacheAndAppResolver,
             0LL,
             3u,
             &GUID_de25675a_72de_44b4_9373_05170450c140,
             (LPVOID *)&ppidl) >= 0 )
      {
        GetBestAppIDForAppPath((struct IApplicationResolver *)ppidl, v19, (unsigned __int16 **)&pv);
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppidl);
    }
    v7 = pv;
    if ( pv )
    {
      for ( j = 0; ; ++j )
      {
        v10 = (unsigned int)CRegistryVerbsContextMenu::_GetItemCount((CRegistryVerbsContextMenu *)this) >= 0x10
            ? 16
            : CRegistryVerbsContextMenu::_GetItemCount((CRegistryVerbsContextMenu *)this);
        if ( j >= v10 )
        {
          break;
        }
        punk = 0LL;
        if ( (int)CRegistryVerbsContextMenu::_GetItem(
                    (CRegistryVerbsContextMenu *)this,
                    j,
                    &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                    (void **)&punk) >= 0
          && ((int (__fastcall *)(IUnknown *, __int64, int *))punk->lpVtbl[2].QueryInterface)(punk, 536936448LL, &v23) >= 0
          && (v23 & 0x20010000) == 0 )
        {
          ppidl = 0LL;
          if ( SHGetIDListFromObject(punk, &ppidl) >= 0 )
          {
            v21 = 0LL;
            if ( ((int (__fastcall *)(IUnknown *, __int64, LPVOID *))punk->lpVtbl[1].Release)(punk, 2147647488LL, &v21) >= 0 )
            {
              LODWORD(v16) = 1;
              LODWORD(v15) = 0;
              LODWORD(v14) = 2;
              LODWORD(ppv) = 1;
              STORAGE_AddItemToRecentDocs(
                (__int64)ppidl,
                (__int64)v21,
                (__int64)pv,
                (__int64)v19,
                (__int64)ppv,
                v14,
                v15,
                v16);
            }
            v11 = v21;
            v21 = 0LL;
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
    v8 = v19;
    v19 = 0LL;
    CoTaskMemFree(v8);
  }
  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&v22);
}
