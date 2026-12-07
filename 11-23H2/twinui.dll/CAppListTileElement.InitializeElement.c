/*
 * XREFs of ?InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z
 * Callers:
 *     ?_CreateElementForItem@CAppListTileFactory@@AEAAJPEAUIShellItem@@PEAUIPropertyStore@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z
 *     ?CreateElement@CAppListTileFactory@@UEAAJPEBGPEAUHINSTANCE__@@PEAUHBITMAP__@@PEAKW4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z
 * Callees:
 *     ??$ElementCast@VCShellItemThumbnailElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCShellItemThumbnailElement@@@Z
 *     ??$GetAsUInt32WithDefault@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@KPEAK@Z
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z
 *     ??$Make@VCTileActivateBehavior@@AEAW4ACTIVATION_TRIGGER_FLAGS@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileActivateBehavior@@@12@AEAW4ACTIVATION_TRIGGER_FLAGS@@@Z
 *     ?_InitContextMenu@CAppListTileElement@@AEAAJXZ
 *     ?_InitializeRearrange@CAppListTileElement@@AEAAJXZ
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAXXZ
 *     ?DUI_SetDescendentElementPreferredFontWithMinimumHeight@@YAJPEAVElement@DirectUI@@PEBG1HPEA_N@Z
 *     ?DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z
 *     ?GetTileStyle@CAppListTileElement@@QEAA?AW4TILE_STYLE@@XZ
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDuiBehavior@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?SetDescription@CAppListTileElement@@QEAAJPEBGPEAUHINSTANCE__@@@Z
 *     ?SetShellItem@CShellItemThumbnailElement@@QEAAJPEAUIShellItem@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CAppListTileElement::InitializeElement(
        CAppListTileElement *this,
        struct IShellItem *a2,
        struct IPropertyStore *a3)
{
  IUnknown **v6; // r15
  HRESULT (__stdcall *QueryInterface)(IShellItem *, const IID *const, void **); // rbx
  int inited; // ebx
  unsigned __int16 v9; // ax
  __int64 Descendent; // rbx
  ULONG Color; // eax
  IUnknown *v12; // rdi
  ULONG (__cdecl *Release)(IUnknown *); // rbx
  const unsigned __int16 *v14; // rdx
  HINSTANCE v15; // r8
  LPVOID v16; // rdx
  unsigned __int16 v17; // ax
  __int64 v18; // rax
  int TileStyle; // eax
  int v20; // ecx
  __int64 *v21; // rax
  volatile int *v22; // rdx
  __int64 v23; // rcx
  CShellItemThumbnailElement *v24; // rcx
  __int64 v25; // rax
  int v26; // eax
  int v27; // eax
  LPVOID pv; // [rsp+30h] [rbp-99h] BYREF
  CShellItemThumbnailElement *v30; // [rsp+38h] [rbp-91h] BYREF
  __int64 v31[2]; // [rsp+40h] [rbp-89h] BYREF
  PROPERTYKEY v32; // [rsp+50h] [rbp-79h] BYREF
  __int128 v33; // [rsp+70h] [rbp-59h] BYREF
  int v34; // [rsp+80h] [rbp-49h]
  __int128 v35; // [rsp+84h] [rbp-45h]
  int v36; // [rsp+94h] [rbp-35h]
  __int128 v37; // [rsp+98h] [rbp-31h]
  int v38; // [rsp+A8h] [rbp-21h]
  PROPERTYKEY v39; // [rsp+ACh] [rbp-1Dh]
  PROPERTYKEY v40; // [rsp+C0h] [rbp-9h]
  __int128 v41; // [rsp+D4h] [rbp+Bh]
  int v42; // [rsp+E4h] [rbp+1Bh]

  if ( a2 )
  {
    v6 = (IUnknown **)((char *)this + 424);
    QueryInterface = a2->lpVtbl->QueryInterface;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 53);
    inited = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, IUnknown **))QueryInterface)(
               a2,
               &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
               v6);
    if ( inited < 0 )
    {
      return (unsigned int)inited;
    }
    v31[0] = (__int64)a3;
    if ( a3 )
    {
      ((void (__fastcall *)(struct IPropertyStore *))a3->lpVtbl->AddRef)(a3);
    }
    else
    {
      v34 = 4;
      v33 = PKEY_Tile_Background;
      v36 = 11;
      v35 = PKEY_Tile_LongDisplayName;
      v38 = 18;
      v39 = PKEY_ItemNameDisplay;
      v37 = PKEY_Tile_DisplayNameLanguage;
      v40 = PKEY_AppUserModel_ID;
      v42 = 2;
      v41 = PKEY_ShareTarget_Description;
      inited = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)v31, a2, 8u, (__int64)&v33, 6u);
      if ( inited < 0 )
      {
        goto LABEL_25;
      }
    }
    v9 = StrToID((__int64)L"IconBackground");
    Descendent = DirectUI::Element::FindDescendent((__int64)this, v9);
    Color = CImmersiveColor::GetColor(0xAu);
    v32.pid = 4;
    v32.fmtid = (GUID)PKEY_Tile_Background;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>(
                v31,
                (__int64)&v32,
                Color,
                (ULONG *)&pv) < 0
      || (inited = DirectUI::Element::SetBackgroundColor(Descendent, (unsigned int)pv | 0xFF000000), inited >= 0) )
    {
      pv = 0LL;
      CoTaskMemFree(0LL);
      v32.pid = 11;
      v32.fmtid = (GUID)PKEY_Tile_LongDisplayName;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                  v31,
                  (__int128 *)&v32,
                  (unsigned __int16 **)&pv) >= 0
        || (CoTaskMemFree(pv),
            v32 = PKEY_ItemNameDisplay,
            (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                   v31,
                   (__int128 *)&v32,
                   (unsigned __int16 **)&pv) >= 0)
        || (v12 = *v6,
            Release = (*v6)->lpVtbl[1].Release,
            CoTaskMemFree(pv),
            inited = ((__int64 (__fastcall *)(IUnknown *, _QWORD, LPVOID *))Release)(v12, 0LL, &pv),
            inited >= 0) )
      {
        inited = DUI_SetDescendentElementText(this, L"DisplayName", (const unsigned __int16 *)pv, 0LL);
        if ( inited >= 0 )
        {
          DirectUI::Element::SetAccName((__int64)this, (__int64)pv);
          v30 = 0LL;
          CoTaskMemFree(0LL);
          v32.pid = 18;
          v32.fmtid = (GUID)PKEY_Tile_DisplayNameLanguage;
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                      v31,
                      (__int128 *)&v32,
                      (unsigned __int16 **)&v30) >= 0 )
          {
            DUI_SetDescendentElementPreferredFontWithMinimumHeight(this, v14, (const unsigned __int16 *)v30);
          }
          CoTaskMemFree(v30);
          if ( (unsigned int)CAppListTileElement::GetTileStyle((__int64)this) == 8 )
          {
            v30 = 0LL;
            CoTaskMemFree(0LL);
            v32.pid = 2;
            v32.fmtid = (GUID)PKEY_ShareTarget_Description;
            if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                        v31,
                        (__int128 *)&v32,
                        (unsigned __int16 **)&v30) >= 0 )
            {
              CAppListTileElement::SetDescription(this, (const unsigned __int16 *)v30, v15);
            }
            CoTaskMemFree(v30);
          }
          CoTaskMemFree(*((LPVOID *)this + 55));
          v32 = PKEY_AppUserModel_ID;
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                      v31,
                      (__int128 *)&v32,
                      (unsigned __int16 **)this + 55) < 0 )
          {
            v16 = pv;
          }
          else
          {
            v16 = (LPVOID)*((_QWORD *)this + 55);
          }
          DirectUI::Element::SetID((__int64)this, (__int64)v16);
        }
      }
      CoTaskMemFree(pv);
      if ( inited >= 0 )
      {
        v17 = StrToID((__int64)L"Icon");
        v18 = DirectUI::Element::FindDescendent((__int64)this, v17);
        inited = ElementCast<CShellItemThumbnailElement>(v18, (__int64 *)&v30);
        if ( inited >= 0 )
        {
          inited = CShellItemThumbnailElement::SetShellItem(v30, *v6);
        }
      }
    }
LABEL_25:
    CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(v31);
    if ( inited < 0 )
    {
      return (unsigned int)inited;
    }
  }
  TileStyle = CAppListTileElement::GetTileStyle((__int64)this);
  v20 = 3;
  if ( TileStyle == 6 )
  {
    v20 = 27;
  }
  LODWORD(pv) = v20;
  v21 = Microsoft::WRL::Details::Make<CTileActivateBehavior,enum ACTIVATION_TRIGGER_FLAGS &>(
          (__int64 *)&v30,
          (int *)&pv);
  v22 = 0LL;
  if ( v31 != v21 )
  {
    v22 = (volatile int *)*v21;
    *v21 = 0LL;
  }
  v23 = *((_QWORD *)this + 49);
  *((_QWORD *)this + 49) = v22;
  if ( v23 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDuiBehavior>::Release(
      v23,
      v22);
  }
  v24 = v30;
  if ( v30 )
  {
    v30 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDuiBehavior>::Release(
      (__int64)v24,
      v22);
  }
  v25 = *((_QWORD *)this + 49);
  if ( v25 )
  {
    *(_BYTE *)(v25 + 28) = 1;
    inited = DirectUI::Element::AddBehavior((__int64)this, *((_QWORD *)this + 49));
    if ( inited >= 0 )
    {
      inited = CAppListTileElement::_InitializeRearrange(this);
      if ( inited >= 0 )
      {
        if ( (v26 = CAppListTileElement::GetTileStyle((__int64)this)) != 0 && (v27 = v26 - 1) != 0 && v27 != 7
          || (inited = CAppListTileElement::_InitContextMenu(this), inited >= 0) )
        {
          *((_BYTE *)this + 456) = 1;
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)inited;
}
