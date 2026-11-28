/*
 * XREFs of ?InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x18010FC3A
 * Callers:
 *     ?CreateElement@CAppListTileFactory@@UEAAJPEBGPEAUHINSTANCE__@@PEAUHBITMAP__@@PEAKW4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x18010F6D0 (-CreateElement@CAppListTileFactory@@UEAAJPEBGPEAUHINSTANCE__@@PEAUHBITMAP__@@PEAKW4TILE_STYLE@@P.c)
 *     ?_CreateElementForItem@CAppListTileFactory@@AEAAJPEAUIShellItem@@PEAUIPropertyStore@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x18010F91C (-_CreateElementForItem@CAppListTileFactory@@AEAAJPEAUIShellItem@@PEAUIPropertyStore@@W4TILE_STYL.c)
 * Callees:
 *     ??$GetAsUInt32WithDefault@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@KPEAK@Z @ 0x180004C70 (--$GetAsUInt32WithDefault@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJ.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAXXZ @ 0x1800127A8 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDuiBehavior@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180100E10 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDuiBehavior@@@D.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x180101F36 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x1801036C6 (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?_InitializeRearrange@CAppListTileElement@@AEAAJXZ @ 0x180110530 (-_InitializeRearrange@CAppListTileElement@@AEAAJXZ.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1801D6550 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ??$ElementCast@VCShellItemThumbnailElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCShellItemThumbnailElement@@@Z @ 0x1802BEBD4 (--$ElementCast@VCShellItemThumbnailElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCShellItemThumbnai.c)
 *     ??$Make@VCTileActivateBehavior@@AEAW4ACTIVATION_TRIGGER_FLAGS@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileActivateBehavior@@@12@AEAW4ACTIVATION_TRIGGER_FLAGS@@@Z @ 0x1802BED3C (--$Make@VCTileActivateBehavior@@AEAW4ACTIVATION_TRIGGER_FLAGS@@@Details@WRL@Microsoft@@YA-AV-$Co.c)
 *     ?GetTileStyle@CAppListTileElement@@QEAA?AW4TILE_STYLE@@XZ @ 0x1802BF23C (-GetTileStyle@CAppListTileElement@@QEAA-AW4TILE_STYLE@@XZ.c)
 *     ?SetDescription@CAppListTileElement@@QEAAJPEBGPEAUHINSTANCE__@@@Z @ 0x1802BF848 (-SetDescription@CAppListTileElement@@QEAAJPEBGPEAUHINSTANCE__@@@Z.c)
 *     ?_InitContextMenu@CAppListTileElement@@AEAAJXZ @ 0x1802BFCE8 (-_InitContextMenu@CAppListTileElement@@AEAAJXZ.c)
 *     ?DUI_SetDescendentElementPreferredFontWithMinimumHeight@@YAJPEAVElement@DirectUI@@PEBG1HPEA_N@Z @ 0x1802C2D78 (-DUI_SetDescendentElementPreferredFontWithMinimumHeight@@YAJPEAVElement@DirectUI@@PEBG1HPEA_N@Z.c)
 *     ?DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x1803F41B4 (-DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 *     ?SetShellItem@CShellItemThumbnailElement@@QEAAJPEAUIShellItem@@@Z @ 0x18040ECE8 (-SetShellItem@CShellItemThumbnailElement@@QEAAJPEAUIShellItem@@@Z.c)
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
  volatile int *v23; // rdx
  __int64 v24; // rcx
  CShellItemThumbnailElement *v25; // rcx
  __int64 v26; // rax
  int v27; // eax
  int v28; // eax
  bool *v30; // [rsp+20h] [rbp-A9h]
  LPVOID pv; // [rsp+30h] [rbp-99h] BYREF
  CShellItemThumbnailElement *v32; // [rsp+38h] [rbp-91h] BYREF
  __int64 v33[2]; // [rsp+40h] [rbp-89h] BYREF
  PROPERTYKEY v34; // [rsp+50h] [rbp-79h] BYREF
  __int128 v35; // [rsp+70h] [rbp-59h] BYREF
  int v36; // [rsp+80h] [rbp-49h]
  __int128 v37; // [rsp+84h] [rbp-45h]
  int v38; // [rsp+94h] [rbp-35h]
  __int128 v39; // [rsp+98h] [rbp-31h]
  int v40; // [rsp+A8h] [rbp-21h]
  PROPERTYKEY v41; // [rsp+ACh] [rbp-1Dh]
  PROPERTYKEY v42; // [rsp+C0h] [rbp-9h]
  __int128 v43; // [rsp+D4h] [rbp+Bh]
  int v44; // [rsp+E4h] [rbp+1Bh]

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
    v33[0] = (__int64)a3;
    if ( a3 )
    {
      ((void (__fastcall *)(struct IPropertyStore *))a3->lpVtbl->AddRef)(a3);
    }
    else
    {
      v36 = 4;
      v35 = PKEY_Tile_Background;
      v38 = 11;
      v37 = PKEY_Tile_LongDisplayName;
      v40 = 18;
      v41 = PKEY_ItemNameDisplay;
      v39 = PKEY_Tile_DisplayNameLanguage;
      v42 = PKEY_AppUserModel_ID;
      v44 = 2;
      v43 = PKEY_ShareTarget_Description;
      inited = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                 (unsigned int)v33,
                 (_DWORD)a2,
                 8,
                 (unsigned int)&v35,
                 6);
      if ( inited < 0 )
        goto LABEL_25;
    }
    v9 = StrToID(L"IconBackground");
    Descendent = DirectUI::Element::FindDescendent(this, v9);
    Color = CImmersiveColor::GetColor(0xAu);
    v34.pid = 4;
    v34.fmtid = (GUID)PKEY_Tile_Background;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>(
                (__int64)v33,
                (__int128 *)&v34,
                Color,
                &pv) < 0
      || (inited = DirectUI::Element::SetBackgroundColor(Descendent, (unsigned int)pv | 0xFF000000), inited >= 0) )
    {
      pv = 0LL;
      CoTaskMemFree(0LL);
      v34.pid = 11;
      v34.fmtid = (GUID)PKEY_Tile_LongDisplayName;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                  v33,
                  (__int128 *)&v34,
                  (unsigned __int16 **)&pv) >= 0
        || (CoTaskMemFree(pv),
            v34 = PKEY_ItemNameDisplay,
            (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                   v33,
                   (__int128 *)&v34,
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
          v32 = 0LL;
          CoTaskMemFree(0LL);
          v34.pid = 18;
          v34.fmtid = (GUID)PKEY_Tile_DisplayNameLanguage;
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                      v33,
                      (__int128 *)&v34,
                      (unsigned __int16 **)&v32) >= 0 )
            DUI_SetDescendentElementPreferredFontWithMinimumHeight(this, v14, (const unsigned __int16 *)v32, v15, v30);
          CoTaskMemFree(v32);
          if ( (unsigned int)CAppListTileElement::GetTileStyle(this) == 8 )
          {
            v32 = 0LL;
            CoTaskMemFree(0LL);
            v34.pid = 2;
            v34.fmtid = (GUID)PKEY_ShareTarget_Description;
            if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                        v33,
                        (__int128 *)&v34,
                        (unsigned __int16 **)&v32) >= 0 )
              CAppListTileElement::SetDescription(this, (const unsigned __int16 *)v32, v16);
            CoTaskMemFree(v32);
          }
          CoTaskMemFree(*((LPVOID *)this + 55));
          v34 = PKEY_AppUserModel_ID;
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                      v33,
                      (__int128 *)&v34,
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
        inited = ElementCast<CShellItemThumbnailElement>(v19, &v32);
        if ( inited >= 0 )
          inited = CShellItemThumbnailElement::SetShellItem(v32, *v6);
      }
    }
LABEL_25:
    CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(v33);
    if ( inited < 0 )
      return (unsigned int)inited;
  }
  TileStyle = CAppListTileElement::GetTileStyle(this);
  v21 = 3;
  if ( TileStyle == 6 )
    v21 = 27;
  LODWORD(pv) = v21;
  v22 = (__int64 *)Microsoft::WRL::Details::Make<CTileActivateBehavior,enum ACTIVATION_TRIGGER_FLAGS &>(&v32, &pv);
  v23 = 0LL;
  if ( v33 != v22 )
  {
    v23 = (volatile int *)*v22;
    *v22 = 0LL;
  }
  v24 = *((_QWORD *)this + 49);
  *((_QWORD *)this + 49) = v23;
  if ( v24 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDuiBehavior>::Release(
      v24,
      v23);
  v25 = v32;
  if ( v32 )
  {
    v32 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDuiBehavior>::Release(
      (__int64)v25,
      v23);
  }
  v26 = *((_QWORD *)this + 49);
  if ( v26 )
  {
    *(_BYTE *)(v26 + 28) = 1;
    inited = DirectUI::Element::AddBehavior(this, *((struct IDuiBehavior **)this + 49));
    if ( inited >= 0 )
    {
      inited = CAppListTileElement::_InitializeRearrange(this);
      if ( inited >= 0 )
      {
        if ( (v27 = CAppListTileElement::GetTileStyle(this)) != 0 && (v28 = v27 - 1) != 0 && v28 != 7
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
