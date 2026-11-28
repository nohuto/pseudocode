/*
 * XREFs of ?_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1804BB7BC
 * Callers:
 *     ?s_WndProc@CItemHandlerCache@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1804BC0C0 (-s_WndProc@CItemHandlerCache@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180069EB4 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     DSA_GetItemPtr @ 0x180079F50 (DSA_GetItemPtr.c)
 *     DSA_DestroyCallback @ 0x18007A7B8 (DSA_DestroyCallback.c)
 *     DSA_DeleteItem @ 0x180087C50 (DSA_DeleteItem.c)
 *     SHCreateItemFromIDList @ 0x180091840 (SHCreateItemFromIDList.c)
 *     SHGetIDListFromObject @ 0x1800AFA10 (SHGetIDListFromObject.c)
 *     SHILAliasTranslate @ 0x1800B2380 (SHILAliasTranslate.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBD50 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?AreItemsEqualByPath@@YAHPEAUIShellItem@@0@Z @ 0x18038E2DC (-AreItemsEqualByPath@@YAHPEAUIShellItem@@0@Z.c)
 *     ??$CreateRefCountedObj@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@Microsoft@@XZ @ 0x1804BA424 (--$CreateRefCountedObj@V-$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@$$V@@YA-AV-$ComPtr@V-$CRefCount.c)
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_23e32a2460c17fd3b67c72ba12d99d25___ @ 0x1804BA474 (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_23e32a2460c17fd3b67c72ba12d99d25___.c)
 *     ?AppendItem@?$CDSA_Base@UHANDLERINFO@@@@QEAAJPEBUHANDLERINFO@@PEAH@Z @ 0x1804BA6D4 (-AppendItem@-$CDSA_Base@UHANDLERINFO@@@@QEAAJPEBUHANDLERINFO@@PEAH@Z.c)
 *     ?Create@?$CDSA_Base@UHANDLERINFO@@@@QEAAHH@Z @ 0x1804BA704 (-Create@-$CDSA_Base@UHANDLERINFO@@@@QEAAHH@Z.c)
 *     ?_DoesPathMatchAnyConstituent@@YAHPEBGPEAUHANDLERINFO@@@Z @ 0x1804BB2B4 (-_DoesPathMatchAnyConstituent@@YAHPEBGPEAUHANDLERINFO@@@Z.c)
 *     ?_PopulateConstituentItems@@YAJPEAUIShellItem@@PEAUHANDLERINFO@@@Z @ 0x1804BBC30 (-_PopulateConstituentItems@@YAJPEAUIShellItem@@PEAUHANDLERINFO@@@Z.c)
 */

// Hidden C++ exception states: #wind=12
void __fastcall CItemHandlerCache::_OnFSNotify(
        CItemHandlerCache *this,
        int a2,
        const ITEMIDLIST *a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4)
{
  void *v7; // rbx
  void (__fastcall *v8)(void *, __int64, LPCWSTR *); // rdi
  _DWORD *v9; // rax
  int i; // r14d
  LPCITEMIDLIST *ItemPtr; // r15
  struct IShellItem *v12; // rcx
  IUnknown *v13; // rbx
  ULONG (__stdcall *AddRef)(IUnknown *); // rdi
  __int64 v15; // rdx
  _QWORD *v16; // rdi
  LPCVOID v17; // rbx
  void *v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  void *v22; // rcx
  LPITEMIDLIST v23; // rcx
  HDSA hdsa; // [rsp+20h] [rbp-69h] BYREF
  _QWORD *v25; // [rsp+28h] [rbp-61h] BYREF
  int v26; // [rsp+30h] [rbp-59h]
  __int64 v27; // [rsp+34h] [rbp-55h]
  int v28; // [rsp+3Ch] [rbp-4Dh]
  void *ppv; // [rsp+40h] [rbp-49h] BYREF
  LPCVOID dwItem2; // [rsp+48h] [rbp-41h] BYREF
  IUnknown *punk; // [rsp+50h] [rbp-39h] BYREF
  LPITEMIDLIST ppidl; // [rsp+58h] [rbp-31h] BYREF
  struct IShellItem *v33; // [rsp+60h] [rbp-29h] BYREF
  __int64 v34; // [rsp+68h] [rbp-21h] BYREF
  int v35; // [rsp+70h] [rbp-19h]
  __int16 dwItem1; // [rsp+78h] [rbp-11h] BYREF
  int dwItem1_2; // [rsp+7Ah] [rbp-Fh]
  __int16 dwItem1_6; // [rsp+7Eh] [rbp-Bh]
  int v39; // [rsp+80h] [rbp-9h]
  _QWORD *v40; // [rsp+88h] [rbp-1h] BYREF
  LPCWSTR pszPrefix; // [rsp+90h] [rbp+7h] BYREF
  __int64 v42; // [rsp+98h] [rbp+Fh]
  __int64 v43; // [rsp+A0h] [rbp+17h]

  hdsa = 0LL;
  if ( CDSA_Base<HANDLERINFO>::Create(&hdsa, 5) )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    if ( SHCreateItemFromIDList(a3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
    {
      DataAccessCaches_InvalidateForLibrary(ppv);
      pszPrefix = 0LL;
      v42 = 0LL;
      v43 = 0LL;
      v7 = ppv;
      v8 = *(void (__fastcall **)(void *, __int64, LPCWSTR *))(*(_QWORD *)ppv + 40LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPrefix);
      v42 = -1LL;
      v43 = -1LL;
      v8(v7, 2147844096LL, &pszPrefix);
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
      *((_DWORD *)this + 18) = 1;
      v9 = (_DWORD *)*((_QWORD *)this + 2);
      if ( v9 )
      {
        for ( i = *v9 - 1; i >= 0; --i )
        {
          ItemPtr = (LPCITEMIDLIST *)DSA_GetItemPtr(*((HDSA *)this + 2), i);
          punk = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
          if ( SHCreateItemFromIDList(ItemPtr[1], &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&punk) >= 0 )
          {
            if ( a2 == 256 || a2 == 32 )
              _PopulateConstituentItems(v12, (struct HANDLERINFO *)ItemPtr);
            v33 = 0LL;
            if ( a2 == 4096 )
            {
              v13 = punk;
              AddRef = punk->lpVtbl[1].AddRef;
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v33);
              ((void (__fastcall *)(IUnknown *, struct IShellItem **))AddRef)(v13, &v33);
            }
            if ( AreItemsEqualByPath((struct IShellItem *)ppv, (struct IShellItem *)punk)
              || v33 && AreItemsEqualByPath((struct IShellItem *)ppv, v33)
              || pszPrefix && _DoesPathMatchAnyConstituent(pszPrefix, (struct HANDLERINFO *)ItemPtr) )
            {
              if ( (int)CDSA_Base<HANDLERINFO>::AppendItem(&hdsa, ItemPtr) >= 0 )
                DSA_DeleteItem(*((HDSA *)this + 2), i);
              if ( a2 == 256 || a2 == 128 || a2 == 32 || a2 == 64 )
              {
                dwItem1_6 = 0;
                v39 = 0;
                dwItem1 = 10;
                dwItem1_2 = 15;
                SHChangeNotify(0x4000000, 0, &dwItem1, 0LL);
                ppidl = 0LL;
                if ( SHGetIDListFromObject(punk, &ppidl) >= 0 )
                {
                  dwItem2 = 0LL;
                  if ( (int)SHILAliasTranslate(
                              (const struct _ITEMIDLIST_RELATIVE *)ppidl,
                              v15,
                              4,
                              (LPITEMIDLIST *)&dwItem2) >= 0 )
                  {
                    v34 = 1441802LL;
                    v35 = 0;
                    if ( a2 == 256 || a2 == 32 )
                    {
                      CreateRefCountedObj<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>,>((__int64 *)&v40);
                      v16 = v40;
                      if ( v40 )
                      {
                        v17 = dwItem2;
                        dwItem2 = 0LL;
                        v18 = (void *)v40[1];
                        v40[1] = 0LL;
                        CoTaskMemFree(v18);
                        v16[1] = v17;
                        v25 = v16;
                        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v25);
                        v26 = a2;
                        v27 = v34;
                        v28 = v35;
                        Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_23e32a2460c17fd3b67c72ba12d99d25___(
                          v20,
                          v19,
                          v21,
                          (__int64)&v25);
                        if ( v25 )
                          (*(void (__fastcall **)(_QWORD *))(*v25 + 16LL))(v25);
                      }
                      if ( v16 )
                      {
                        v40 = 0LL;
                        (*(void (__fastcall **)(_QWORD *))(*v16 + 16LL))(v16);
                      }
                    }
                    else
                    {
                      SHChangeNotify(0x4000000, 0x3000u, &v34, dwItem2);
                    }
                  }
                  v22 = (void *)dwItem2;
                  dwItem2 = 0LL;
                  CoTaskMemFree(v22);
                }
                v23 = ppidl;
                ppidl = 0LL;
                CoTaskMemFree(v23);
              }
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v33);
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
        }
      }
      *((_DWORD *)this + 18) = 0;
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPrefix);
    }
    if ( hdsa )
      DSA_DestroyCallback(hdsa, (PFNDAENUMCALLBACK)DSA_ClearHandlerInfo, 0LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  }
}
