/*
 * XREFs of ?InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x1800EA7E8
 * Callers:
 *     ?CreateElement@CAppListTileFactory@@UEAAJPEBGPEAUHINSTANCE__@@PEAUHBITMAP__@@PEAKW4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x1800EA3A0 (-CreateElement@CAppListTileFactory@@UEAAJPEBGPEAUHINSTANCE__@@PEAUHBITMAP__@@PEAKW4TILE_STYLE@@P.c)
 *     ?_CreateElementForItem@CAppListTileFactory@@AEAAJPEAUIShellItem@@PEAUIPropertyStore@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x1800EA5AC (-_CreateElementForItem@CAppListTileFactory@@AEAAJPEAUIShellItem@@PEAUIPropertyStore@@W4TILE_STYL.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$GetAsUInt32WithDefault@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@KPEAK@Z @ 0x1800347B4 (--$GetAsUInt32WithDefault@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAXXZ @ 0x18008AE68 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1800E3DE2 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?_InitializeRearrange@CAppListTileElement@@AEAAJXZ @ 0x1800EB0E0 (-_InitializeRearrange@CAppListTileElement@@AEAAJXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDuiBehavior@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180152CB0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDuiBehavior@@@D.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1801BA3A8 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x1801EF208 (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ??$ElementCast@VCShellItemThumbnailElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCShellItemThumbnailElement@@@Z @ 0x1802A502C (--$ElementCast@VCShellItemThumbnailElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCShellItemThumbnai.c)
 *     ??$Make@VCTileActivateBehavior@@AEAW4ACTIVATION_TRIGGER_FLAGS@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileActivateBehavior@@@12@AEAW4ACTIVATION_TRIGGER_FLAGS@@@Z @ 0x1802A5194 (--$Make@VCTileActivateBehavior@@AEAW4ACTIVATION_TRIGGER_FLAGS@@@Details@WRL@Microsoft@@YA-AV-$Co.c)
 *     ?GetTileStyle@CAppListTileElement@@QEAA?AW4TILE_STYLE@@XZ @ 0x1802A56CC (-GetTileStyle@CAppListTileElement@@QEAA-AW4TILE_STYLE@@XZ.c)
 *     ?SetDescription@CAppListTileElement@@QEAAJPEBGPEAUHINSTANCE__@@@Z @ 0x1802A5C98 (-SetDescription@CAppListTileElement@@QEAAJPEBGPEAUHINSTANCE__@@@Z.c)
 *     ?_InitContextMenu@CAppListTileElement@@AEAAJXZ @ 0x1802A6138 (-_InitContextMenu@CAppListTileElement@@AEAAJXZ.c)
 *     ?DUI_SetDescendentElementPreferredFontWithMinimumHeight@@YAJPEAVElement@DirectUI@@PEBG1HPEA_N@Z @ 0x1802A9258 (-DUI_SetDescendentElementPreferredFontWithMinimumHeight@@YAJPEAVElement@DirectUI@@PEBG1HPEA_N@Z.c)
 *     ?DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x1803F19BC (-DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 *     ?SetShellItem@CShellItemThumbnailElement@@QEAAJPEAUIShellItem@@@Z @ 0x18040C208 (-SetShellItem@CShellItemThumbnailElement@@QEAAJPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CAppListTileElement::InitializeElement(
        CAppListTileElement *this,
        struct IShellItem *a2,
        struct IPropertyStore *a3)
{
  struct IShellItem **v6; // r15
  HRESULT (__stdcall *QueryInterface)(IShellItem *, const IID *const, void **); // rbx
  int inited; // ebx
  unsigned __int16 v9; // ax
  DirectUI::Element *Descendent; // rbx
  int Color; // eax
  struct IShellItem *v12; // rdi
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // rbx
  const unsigned __int16 *v14; // rdx
  int v15; // r9d
  HINSTANCE v16; // r8
  const unsigned __int16 *v17; // rdx
  unsigned __int16 v18; // ax
  struct DirectUI::Element *v19; // rax
  int TileStyle; // eax
  int v21; // ecx
  __int64 *v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rax
  int v26; // eax
  bool *v28; // [rsp+20h] [rbp-A9h]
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
    v6 = (struct IShellItem **)((char *)this + 424);
    QueryInterface = a2->lpVtbl->QueryInterface;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 53);
    inited = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, struct IShellItem **))QueryInterface)(
               a2,
               &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
               v6);
    if ( inited < 0 )
      return (unsigned int)inited;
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
      inited = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                 (unsigned int)v31,
                 (_DWORD)a2,
                 8,
                 (unsigned int)&v33,
                 6);
      if ( inited < 0 )
        goto LABEL_25;
    }
    v9 = StrToID(L"IconBackground");
    Descendent = DirectUI::Element::FindDescendent(this, v9);
    Color = CImmersiveColor::GetColor(10LL);
    v32.pid = 4;
    v32.fmtid = (GUID)PKEY_Tile_Background;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>(
                (__int64)v31,
                (__int128 *)&v32,
                Color,
                &pv) < 0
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
            GetDisplayName = (*v6)->lpVtbl->GetDisplayName,
            CoTaskMemFree(pv),
            inited = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, LPVOID *))GetDisplayName)(v12, 0LL, &pv),
            inited >= 0) )
      {
        inited = DUI_SetDescendentElementText(this, L"DisplayName", (const unsigned __int16 *)pv, 0LL);
        if ( inited >= 0 )
        {
          DirectUI::Element::SetAccName(this, (const unsigned __int16 *)pv);
          v30 = 0LL;
          CoTaskMemFree(0LL);
          v32.pid = 18;
          v32.fmtid = (GUID)PKEY_Tile_DisplayNameLanguage;
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                      v31,
                      (__int128 *)&v32,
                      (unsigned __int16 **)&v30) >= 0 )
            DUI_SetDescendentElementPreferredFontWithMinimumHeight(this, v14, (const unsigned __int16 *)v30, v15, v28);
          CoTaskMemFree(v30);
          if ( (unsigned int)CAppListTileElement::GetTileStyle(this) == 8 )
          {
            v30 = 0LL;
            CoTaskMemFree(0LL);
            v32.pid = 2;
            v32.fmtid = (GUID)PKEY_ShareTarget_Description;
            if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                        v31,
                        (__int128 *)&v32,
                        (unsigned __int16 **)&v30) >= 0 )
              CAppListTileElement::SetDescription(this, (const unsigned __int16 *)v30, v16);
            CoTaskMemFree(v30);
          }
          CoTaskMemFree(*((LPVOID *)this + 55));
          v32 = PKEY_AppUserModel_ID;
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                      v31,
                      (__int128 *)&v32,
                      (unsigned __int16 **)this + 55) < 0 )
            v17 = (const unsigned __int16 *)pv;
          else
            v17 = (const unsigned __int16 *)*((_QWORD *)this + 55);
          DirectUI::Element::SetID(this, v17);
        }
      }
      CoTaskMemFree(pv);
      if ( inited >= 0 )
      {
        v18 = StrToID(L"Icon");
        v19 = DirectUI::Element::FindDescendent(this, v18);
        inited = ElementCast<CShellItemThumbnailElement>(v19, &v30);
        if ( inited >= 0 )
          inited = CShellItemThumbnailElement::SetShellItem(v30, *v6);
      }
    }
LABEL_25:
    CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(v31);
    if ( inited < 0 )
      return (unsigned int)inited;
  }
  TileStyle = CAppListTileElement::GetTileStyle(this);
  v21 = 3;
  if ( TileStyle == 6 )
    v21 = 27;
  LODWORD(pv) = v21;
  v22 = (__int64 *)Microsoft::WRL::Details::Make<CTileActivateBehavior,enum ACTIVATION_TRIGGER_FLAGS &>(&v30, &pv);
  v23 = 0LL;
  if ( v31 != v22 )
  {
    v23 = *v22;
    *v22 = 0LL;
  }
  v24 = *((_QWORD *)this + 49);
  *((_QWORD *)this + 49) = v23;
  if ( v24 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDuiBehavior>::Release();
  if ( v30 )
  {
    v30 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDuiBehavior>::Release();
  }
  v25 = *((_QWORD *)this + 49);
  if ( v25 )
  {
    *(_BYTE *)(v25 + 28) = 1;
    inited = DirectUI::Element::AddBehavior(this, *((struct IDuiBehavior **)this + 49));
    if ( inited >= 0 )
    {
      inited = CAppListTileElement::_InitializeRearrange(this);
      if ( inited >= 0 )
      {
        if ( (v26 = CAppListTileElement::GetTileStyle(this), v26 < 0)
          || v26 > 1 && v26 != 8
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
