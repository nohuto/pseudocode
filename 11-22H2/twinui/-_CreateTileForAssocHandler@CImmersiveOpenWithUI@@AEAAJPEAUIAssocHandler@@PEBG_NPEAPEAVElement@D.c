/*
 * XREFs of ?_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBG_NPEAPEAVElement@DirectUI@@PEAPEAUISharedBitmap@@PEAW4AppCategories@@@Z @ 0x18010CC7E
 * Callers:
 *     ?_CreateTileFromHandler@CImmersiveOpenWithUI@@AEAAJAEBV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@_N@Z @ 0x1802835B0 (-_CreateTileFromHandler@CImmersiveOpenWithUI@@AEAAJAEBV-$ComPtr@UIAssocHandler@@@WRL@Microsoft@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059244 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x180103D46 (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?SetEdpStringFromAppPath@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAVElement@DirectUI@@@Z @ 0x18010CB3C (-SetEdpStringFromAppPath@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAVElement@DirectUI@@@Z.c)
 *     ?_GetIcon@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAUISharedBitmap@@@Z @ 0x18010D2E8 (-_GetIcon@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAUISharedBitmap@@@Z.c)
 *     ??$As@UISimpleTileFactory@@@?$ComPtr@UIItemTileFactory@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISimpleTileFactory@@@WRL@Microsoft@@@Details@12@@Z @ 0x18026C9E0 (--$As@UISimpleTileFactory@@@-$ComPtr@UIItemTileFactory@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Com.c)
 *     ?AssocElementQueryExists@@YA_NPEBG0@Z @ 0x18027C428 (-AssocElementQueryExists@@YA_NPEBG0@Z.c)
 *     ?DUI_SetDescendentElementFontSizeForScaleFactor@@YAJPEAVElement@DirectUI@@PEBGN@Z @ 0x18027CCE0 (-DUI_SetDescendentElementFontSizeForScaleFactor@@YAJPEAVElement@DirectUI@@PEBGN@Z.c)
 *     ?GetFeaturedAppStringId@CImmersiveOpenWithUI@@CAJPEBG0PEAH@Z @ 0x18027D8A0 (-GetFeaturedAppStringId@CImmersiveOpenWithUI@@CAJPEBG0PEAH@Z.c)
 *     ?SetEdpStringFromAppId@CImmersiveOpenWithUI@@AEAAJPEBGPEAUIAssocHandler@@PEAVElement@DirectUI@@@Z @ 0x180280430 (-SetEdpStringFromAppId@CImmersiveOpenWithUI@@AEAAJPEBGPEAUIAssocHandler@@PEAVElement@DirectUI@@@.c)
 *     ?SetTileDescriptionText@CImmersiveOpenWithUI@@AEAAJHPEAVElement@DirectUI@@_N@Z @ 0x180280CE8 (-SetTileDescriptionText@CImmersiveOpenWithUI@@AEAAJHPEAVElement@DirectUI@@_N@Z.c)
 *     ?TryGetProgIdFromHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAG@Z @ 0x180281F74 (-TryGetProgIdFromHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAG@Z.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_CreateTileForAssocHandler(
        CImmersiveOpenWithUI *this,
        struct IAssocHandler *a2,
        const unsigned __int16 *a3,
        char a4,
        struct DirectUI::Element **a5,
        struct ISharedBitmap **a6,
        enum AppCategories *a7)
{
  int v11; // r14d
  CImmersiveOpenWithUI *v12; // rcx
  struct IAssocHandlerVtbl *lpVtbl; // rax
  HRESULT (__stdcall *QueryInterface)(IAssocHandler *, const IID *const, void **); // rbx
  __int64 v15; // rbx
  int (__fastcall *v16)(__int64, PCWSTR *); // rdi
  int v17; // eax
  int v18; // eax
  int v19; // edi
  const WCHAR *v20; // r8
  struct IAssocHandlerVtbl *v21; // rax
  HRESULT (__stdcall *GetName)(IAssocHandler *, LPWSTR *); // rbx
  const WCHAR *FileNameW; // rbx
  const WCHAR *v24; // rax
  struct IAssocHandlerVtbl *v25; // rax
  HRESULT (__stdcall *v26)(IAssocHandler *, const IID *const, void **); // rbx
  int v27; // eax
  struct ISharedBitmap *v28; // rax
  struct DirectUI::Element *v30; // [rsp+48h] [rbp-51h] BYREF
  __int64 v31; // [rsp+50h] [rbp-49h] BYREF
  struct ISharedBitmap *v32; // [rsp+58h] [rbp-41h] BYREF
  __int64 v33; // [rsp+60h] [rbp-39h] BYREF
  PCWSTR pszItem; // [rsp+68h] [rbp-31h] BYREF
  __int64 v35; // [rsp+70h] [rbp-29h]
  __int64 v36; // [rsp+78h] [rbp-21h]
  LPCWCH lpString2; // [rsp+80h] [rbp-19h] BYREF
  __int64 v38; // [rsp+88h] [rbp-11h]
  __int64 v39; // [rsp+90h] [rbp-9h]
  __int64 v40; // [rsp+98h] [rbp-1h] BYREF
  LPCWSTR pszPath; // [rsp+A0h] [rbp+7h] BYREF
  __int64 v42; // [rsp+A8h] [rbp+Fh]
  __int64 v43; // [rsp+B0h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+47h]
  void *ppv; // [rsp+E8h] [rbp+4Fh] BYREF

  lpString2 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  *a5 = 0LL;
  v11 = -2147467259;
  *a6 = 0LL;
  *(_DWORD *)a7 = 8;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
  v38 = -1LL;
  v39 = -1LL;
  CImmersiveOpenWithUI::TryGetProgIdFromHandler(v12, a2, (unsigned __int16 **)&lpString2);
  if ( (*((_BYTE *)this + 520) & 8) == 0
    || !lpString2
    || !*lpString2
    || CompareStringOrdinal(*((LPCWCH *)this + 43), -1, lpString2, -1, 1) != 2
    || AssocElementQueryExists(*((const unsigned __int16 **)this + 43), L"Url Protocol") )
  {
    lpVtbl = a2->lpVtbl;
    v30 = 0LL;
    pszItem = 0LL;
    v35 = 0LL;
    QueryInterface = lpVtbl->QueryInterface;
    v36 = 0LL;
    v33 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v33);
    if ( ((int (__fastcall *)(struct IAssocHandler *, GUID *, __int64 *))QueryInterface)(
           a2,
           &GUID_36db0196_9665_46d1_9ba7_d3709eecf9ed,
           &v33) >= 0 )
    {
      v15 = v33;
      ppv = 0LL;
      v16 = *(int (__fastcall **)(__int64, PCWSTR *))(*(_QWORD *)v33 + 32LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszItem);
      v35 = -1LL;
      v36 = -1LL;
      if ( v16(v15, &pszItem) >= 0 )
      {
        if ( pszItem )
        {
          if ( *pszItem )
          {
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
            if ( SHCreateItemInKnownFolder(
                   &FOLDERID_AppsFolder,
                   0x4000u,
                   pszItem,
                   &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                   &ppv) >= 0 )
            {
              v11 = (*(__int64 (__fastcall **)(_QWORD, void *, __int64, struct DirectUI::Element **))(**((_QWORD **)this + 34) + 48LL))(
                      *((_QWORD *)this + 34),
                      ppv,
                      6LL,
                      &v30);
              if ( v11 >= 0 )
              {
                v17 = CImmersiveOpenWithUI::SetEdpStringFromAppId(this, (CallerIdentity *)pszItem, a2, v30);
                if ( v17 < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0x9A2,
                    (int)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
                    (const char *)(unsigned int)v17);
              }
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
    }
    v32 = 0LL;
    if ( v11 >= 0 )
      goto LABEL_23;
    v31 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IItemTileFactory>::As<ISimpleTileFactory>((char *)this + 272, &v31) >= 0 )
    {
      v40 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v32);
      if ( (int)CImmersiveOpenWithUI::_GetIcon(this, a2, &v32) >= 0 )
        ((void (__fastcall *)(struct ISharedBitmap *, __int64 *))v32->lpVtbl->GetSharedBitmap)(v32, &v40);
      LODWORD(ppv) = CImmersiveColor::GetColor(4u);
      v11 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, _QWORD, __int64, void **, int, struct DirectUI::Element **))(*(_QWORD *)v31 + 48LL))(
              v31,
              a3,
              0LL,
              v40,
              &ppv,
              6,
              &v30);
      if ( v11 >= 0 )
      {
        v18 = CImmersiveOpenWithUI::SetEdpStringFromAppPath(this, a2, v30);
        if ( v18 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x9B8,
            (int)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
            (const char *)(unsigned int)v18);
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v31);
    if ( v11 >= 0 )
    {
LABEL_23:
      if ( a4 )
      {
        DirectUI::Element::SetID(v30, L"DefaultBrowserTile");
        v19 = 64;
      }
      else
      {
        v19 = (*((_DWORD *)this + 130) & 0x10) != 0 ? 32 : 8;
        if ( !((unsigned int (__fastcall *)(struct IAssocHandler *))a2->lpVtbl->IsRecommended)(a2) )
          v19 = (*((_DWORD *)this + 130) & 0x10) != 0 ? 32 : 4;
        v20 = (const WCHAR *)*((_QWORD *)this + 62);
        if ( v20 )
        {
          if ( lpString2 )
          {
            if ( CompareStringOrdinal(lpString2, -1, v20, -1, 1) == 2 )
              v19 = 1;
          }
          else
          {
            v21 = a2->lpVtbl;
            pszPath = 0LL;
            v42 = 0LL;
            v43 = 0LL;
            GetName = v21->GetName;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
            v42 = -1LL;
            v43 = -1LL;
            if ( ((int (__fastcall *)(struct IAssocHandler *, LPCWSTR *))GetName)(a2, &pszPath) >= 0 )
            {
              FileNameW = PathFindFileNameW(pszPath);
              v24 = PathFindFileNameW(*((LPCWSTR *)this + 62));
              if ( CompareStringOrdinal(v24, -1, FileNameW, -1, 1) == 2 )
                v19 = 1;
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
          }
        }
        v25 = a2->lpVtbl;
        v31 = 0LL;
        v26 = v25->QueryInterface;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v31);
        if ( ((int (__fastcall *)(struct IAssocHandler *, GUID *, __int64 *))v26)(
               a2,
               &GUID_d5c0cdac_7a15_4f0a_87ba_2e7aaf19e0ec,
               &v31) >= 0 )
        {
          if ( (int)CImmersiveOpenWithUI::GetFeaturedAppStringId(lpString2, *((LPCWCH *)this + 43), (int *)&ppv) >= 0 )
          {
            v19 |= 2u;
            *((_BYTE *)this + 540) = 1;
            if ( (*((_DWORD *)this + 139) & 0x800) == 0 )
              v11 = CImmersiveOpenWithUI::SetTileDescriptionText(this, (int)ppv, v30, 0);
          }
          if ( (v19 & 0xA) == 0 && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v31 + 24LL))(v31) )
          {
            DirectUI::Element::SetID(v30, L"New");
            v27 = CImmersiveOpenWithUI::SetTileDescriptionText(this, 3209, v30, 1);
            ++*((_DWORD *)this + 106);
            v11 = v27;
          }
        }
        if ( (*((_DWORD *)this + 130) & 0x810) == 0x810
          && CompareStringOrdinal(*((LPCWCH *)this + 66), -1, pszItem, -1, 1) == 2 )
        {
          v19 = 128;
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v31);
      }
      DUI_SetDescendentElementFontSizeForScaleFactor(v30, L"DisplayName", *((double *)this + 68));
      *a5 = v30;
      v28 = v32;
      v32 = 0LL;
      *a6 = v28;
      *(_DWORD *)a7 = v19;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v32);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v33);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszItem);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
  return (unsigned int)v11;
}
