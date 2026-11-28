/*
 * XREFs of ?OnEvent@CAppListTileElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1802A5730
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x1800E1FB6 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ??1TileEvent@@UEAA@XZ @ 0x1801527E4 (--1TileEvent@@UEAA@XZ.c)
 *     ??$ElementCast@VCAppListTileElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCAppListTileElement@@@Z @ 0x1802A3D6C (--$ElementCast@VCAppListTileElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCAppListTileElement@@@Z.c)
 *     ?GetTileStyle@CAppListTileElement@@QEAA?AW4TILE_STYLE@@XZ @ 0x1802A56CC (-GetTileStyle@CAppListTileElement@@QEAA-AW4TILE_STYLE@@XZ.c)
 *     ?PopulateTileEvent@CAppListTileElement@@UEAAXPEAUTileEvent@@@Z @ 0x1802A5A30 (-PopulateTileEvent@CAppListTileElement@@UEAAXPEAUTileEvent@@@Z.c)
 *     ?SetPinned@CAppListTileElement@@QEAAJ_N@Z @ 0x1802A5E2C (-SetPinned@CAppListTileElement@@QEAAJ_N@Z.c)
 *     ?_EnsureTooltip@CAppListTileElement@@AEAAXXZ @ 0x1802A5F78 (-_EnsureTooltip@CAppListTileElement@@AEAAXXZ.c)
 *     ?DUI_ElementGetAdjacent@@YAPEAVElement@DirectUI@@PEAV12@00H@Z @ 0x18040B3C0 (-DUI_ElementGetAdjacent@@YAPEAVElement@DirectUI@@PEAV12@00H@Z.c)
 */

void __fastcall CAppListTileElement::OnEvent(__int64 (__fastcall **this)(char *), struct DirectUI::Event *a2)
{
  __int128 v4; // xmm0
  __int64 v5; // rax
  __int64 (__fastcall *v6)(char *); // rbx
  __int64 (__fastcall *v7)(char *); // rcx
  __int64 (__fastcall *v8)(char *); // rcx
  __int64 v9; // rax
  __int64 v10; // rdx
  struct DirectUI::Element *Parent; // rax
  struct DirectUI::Element *Adjacent; // rax
  __int64 (__fastcall *v13)(char *); // [rsp+20h] [rbp-69h] BYREF
  __int64 (__fastcall *v14[2])(char *); // [rsp+28h] [rbp-61h] BYREF
  char v15[8]; // [rsp+38h] [rbp-51h] BYREF
  __int64 v16; // [rsp+40h] [rbp-49h]
  __int64 (__fastcall *v17)(char *); // [rsp+58h] [rbp-31h] BYREF
  void **v18; // [rsp+60h] [rbp-29h] BYREF
  char v19[8]; // [rsp+68h] [rbp-21h] BYREF
  __int64 v20; // [rsp+70h] [rbp-19h]
  __int64 v21; // [rsp+98h] [rbp+Fh]
  __int64 v22; // [rsp+A0h] [rbp+17h]
  __int128 v23; // [rsp+B0h] [rbp+27h]

  if ( *((_DWORD *)a2 + 5) <= 1u )
  {
    v13 = (__int64 (__fastcall *)(char *))DirectUI::ContextMenuBehavior::ContextMenuRequested;
    if ( operator==((_QWORD *)a2 + 1, &v13) )
    {
      v20 = 0LL;
      v21 = 0LL;
      v22 = 0LL;
      v18 = &TileActivatedEvent::`vftable';
      *((_BYTE *)a2 + 16) = 1;
      CAppListTileElement::PopulateTileEvent((CAppListTileElement *)(this + 48), (struct TileEvent *)&v18);
      v4 = *((_OWORD *)a2 + 2);
      v20 = TileContextMenuEvent::TileContextMenu;
      v23 = v4;
      DirectUI::Element::FireEvent((DirectUI::Element *)this, (struct DirectUI::Event *)v19, 1, 0);
      TileEvent::~TileEvent((TileEvent *)&v18);
      goto LABEL_25;
    }
  }
  if ( !*((_DWORD *)a2 + 5) )
  {
    v5 = *((_QWORD *)a2 + 1);
    if ( v5 == ExtensionListItemPinnedEvent::EventType )
    {
      CAppListTileElement::SetPinned((CAppListTileElement *)this, (bool)a2);
      DirectUI::Element::SetKeyFocus((DirectUI::Element *)this);
      v6 = this[53];
      v17 = 0LL;
      v14[1] = (__int64 (__fastcall *)(char *))&AppListTilePinnedEvent::`vftable';
      v16 = AppListTilePinnedEvent::EventType;
      v13 = v6;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v13);
      v13 = v17;
      v17 = v6;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
      DirectUI::Element::FireEvent((DirectUI::Element *)this, (struct DirectUI::Event *)v15, 1, 0);
      *((_BYTE *)a2 + 16) = 1;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
      goto LABEL_25;
    }
    if ( v5 != RearrangeEvent::Rearrange )
    {
      v14[0] = (__int64 (__fastcall *)(char *))DirectUI::TouchHWNDElement::TooltipTimerStarting;
      if ( operator==((_QWORD *)a2 + 1, v14) )
      {
        CAppListTileElement::_EnsureTooltip((CAppListTileElement *)this);
        goto LABEL_25;
      }
      if ( (unsigned int)CAppListTileElement::GetTileStyle((DirectUI::Element *)this) != 6 )
        goto LABEL_25;
      v14[0] = (__int64 (__fastcall *)(char *))DirectUI::TouchButton::Click;
      if ( !operator==((_QWORD *)a2 + 1, v14) || !*(_QWORD *)a2 )
        goto LABEL_25;
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)a2 + 168LL))(*(_QWORD *)a2);
      goto LABEL_24;
    }
    if ( *((_DWORD *)a2 + 16) != 5 )
      goto LABEL_25;
    v7 = this[54];
    if ( !v7
      || (*(int (__fastcall **)(__int64 (__fastcall *)(char *), __int64 (__fastcall **)(char *)))(*(_QWORD *)v7 + 56LL))(
           v7,
           &v13) < 0
      || !(_DWORD)v13 )
    {
      goto LABEL_25;
    }
    if ( DirectUI::Element::GetIndex((DirectUI::Element *)this) )
    {
      Parent = DirectUI::Element::GetParent((DirectUI::Element *)this);
      Adjacent = DUI_ElementGetAdjacent(Parent, (struct DirectUI::Element *)this, (struct DirectUI::Element *)this, 12);
      if ( (int)ElementCast<CAppListTileElement>((__int64)Adjacent, v14) < 0 )
        goto LABEL_24;
      v10 = *((_QWORD *)v14[0] + 54);
      if ( !v10 )
        goto LABEL_24;
      v8 = this[54];
      v9 = *(_QWORD *)v8;
    }
    else
    {
      v8 = this[54];
      v9 = *(_QWORD *)v8;
      v10 = 0LL;
    }
    (*(void (__fastcall **)(__int64 (__fastcall *)(char *), __int64))(v9 + 32))(v8, v10);
LABEL_24:
    *((_BYTE *)a2 + 16) = 1;
  }
LABEL_25:
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::TouchButton::OnEvent((DirectUI::TouchButton *)this, a2);
}
