/*
 * XREFs of ?OnEvent@CAppListTileElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1802BF2A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800127E4 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x180100608 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ??$ElementCast@VCAppListTileElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCAppListTileElement@@@Z @ 0x18010F636 (--$ElementCast@VCAppListTileElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCAppListTileElement@@@Z.c)
 *     ??1TileEvent@@UEAA@XZ @ 0x180183B1C (--1TileEvent@@UEAA@XZ.c)
 *     ?GetTileStyle@CAppListTileElement@@QEAA?AW4TILE_STYLE@@XZ @ 0x1802BF23C (-GetTileStyle@CAppListTileElement@@QEAA-AW4TILE_STYLE@@XZ.c)
 *     ?PopulateTileEvent@CAppListTileElement@@UEAAXPEAUTileEvent@@@Z @ 0x1802BF5D0 (-PopulateTileEvent@CAppListTileElement@@UEAAXPEAUTileEvent@@@Z.c)
 *     ?SetPinned@CAppListTileElement@@QEAAJ_N@Z @ 0x1802BF9DC (-SetPinned@CAppListTileElement@@QEAAJ_N@Z.c)
 *     ?_EnsureTooltip@CAppListTileElement@@AEAAXXZ @ 0x1802BFB28 (-_EnsureTooltip@CAppListTileElement@@AEAAXXZ.c)
 *     ?DUI_ElementGetAdjacent@@YAPEAVElement@DirectUI@@PEAV12@00H@Z @ 0x18040DEA0 (-DUI_ElementGetAdjacent@@YAPEAVElement@DirectUI@@PEAV12@00H@Z.c)
 */

void __fastcall CAppListTileElement::OnEvent(__int64 (__fastcall **this)(char *), struct DirectUI::Event *a2)
{
  _QWORD *v2; // rbx
  __int128 v5; // xmm0
  __int64 (__fastcall *v6)(char *); // rbx
  __int64 (__fastcall *v7)(char *); // rcx
  __int64 (__fastcall *v8)(char *); // rcx
  __int64 (__fastcall *v9)(char *); // rcx
  __int64 (__fastcall *v10)(char *); // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  struct DirectUI::Element *Parent; // rax
  struct DirectUI::Element *Adjacent; // rax
  __int64 (__fastcall *v15)(char *); // [rsp+20h] [rbp-69h] BYREF
  __int64 (__fastcall *v16[2])(char *); // [rsp+28h] [rbp-61h] BYREF
  char v17[8]; // [rsp+38h] [rbp-51h] BYREF
  __int64 v18; // [rsp+40h] [rbp-49h]
  __int64 (__fastcall *v19)(char *); // [rsp+58h] [rbp-31h]
  void **v20; // [rsp+60h] [rbp-29h] BYREF
  char v21[8]; // [rsp+68h] [rbp-21h] BYREF
  __int64 v22; // [rsp+70h] [rbp-19h]
  __int64 v23; // [rsp+98h] [rbp+Fh]
  __int64 v24; // [rsp+A0h] [rbp+17h]
  __int128 v25; // [rsp+B0h] [rbp+27h]

  v2 = (_QWORD *)((char *)a2 + 8);
  if ( *((_DWORD *)a2 + 5) <= 1u )
  {
    v15 = (__int64 (__fastcall *)(char *))DirectUI::ContextMenuBehavior::ContextMenuRequested;
    if ( operator==(v2, &v15) )
    {
      v22 = 0LL;
      v23 = 0LL;
      v24 = 0LL;
      v20 = &TileActivatedEvent::`vftable';
      *((_BYTE *)a2 + 16) = 1;
      CAppListTileElement::PopulateTileEvent((CAppListTileElement *)(this + 48), (struct TileEvent *)&v20);
      v5 = *((_OWORD *)a2 + 2);
      v22 = TileContextMenuEvent::TileContextMenu;
      v25 = v5;
      DirectUI::Element::FireEvent((DirectUI::Element *)this, (struct DirectUI::Event *)v21, 1, 0);
      TileEvent::~TileEvent((TileEvent *)&v20);
      goto LABEL_28;
    }
  }
  if ( !*((_DWORD *)a2 + 5) )
  {
    if ( *v2 == ExtensionListItemPinnedEvent::EventType )
    {
      CAppListTileElement::SetPinned((CAppListTileElement *)this, (bool)a2);
      DirectUI::Element::SetKeyFocus((DirectUI::Element *)this);
      v6 = this[53];
      v19 = 0LL;
      v16[1] = (__int64 (__fastcall *)(char *))&AppListTilePinnedEvent::`vftable';
      v18 = AppListTilePinnedEvent::EventType;
      v15 = v6;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v15);
      v7 = v19;
      v19 = v6;
      if ( v7 )
        (*(void (__fastcall **)(__int64 (__fastcall *)(char *)))(*(_QWORD *)v7 + 16LL))(v7);
      DirectUI::Element::FireEvent((DirectUI::Element *)this, (struct DirectUI::Event *)v17, 1, 0);
      v8 = v19;
      *((_BYTE *)a2 + 16) = 1;
      if ( v8 )
      {
        v19 = 0LL;
        (*(void (__fastcall **)(__int64 (__fastcall *)(char *)))(*(_QWORD *)v8 + 16LL))(v8);
      }
      goto LABEL_28;
    }
    if ( *v2 != RearrangeEvent::Rearrange )
    {
      v16[0] = (__int64 (__fastcall *)(char *))DirectUI::TouchHWNDElement::TooltipTimerStarting;
      if ( operator==(v2, v16) )
      {
        CAppListTileElement::_EnsureTooltip((CAppListTileElement *)this);
        goto LABEL_28;
      }
      if ( (unsigned int)CAppListTileElement::GetTileStyle((DirectUI::Element *)this) != 6 )
        goto LABEL_28;
      v16[0] = (__int64 (__fastcall *)(char *))DirectUI::TouchButton::Click;
      if ( !operator==(v2, v16) || !*(_QWORD *)a2 )
        goto LABEL_28;
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)a2 + 168LL))(*(_QWORD *)a2);
      goto LABEL_27;
    }
    if ( *((_DWORD *)a2 + 16) != 5 )
      goto LABEL_28;
    v9 = this[54];
    if ( !v9
      || (*(int (__fastcall **)(__int64 (__fastcall *)(char *), __int64 (__fastcall **)(char *)))(*(_QWORD *)v9 + 56LL))(
           v9,
           &v15) < 0
      || !(_DWORD)v15 )
    {
      goto LABEL_28;
    }
    if ( DirectUI::Element::GetIndex((DirectUI::Element *)this) )
    {
      Parent = DirectUI::Element::GetParent((DirectUI::Element *)this);
      Adjacent = DUI_ElementGetAdjacent(Parent, (struct DirectUI::Element *)this, (struct DirectUI::Element *)this, 12);
      if ( (int)ElementCast<CAppListTileElement>((__int64)Adjacent, v16) < 0 )
        goto LABEL_27;
      v12 = *((_QWORD *)v16[0] + 54);
      if ( !v12 )
        goto LABEL_27;
      v10 = this[54];
      v11 = *(_QWORD *)v10;
    }
    else
    {
      v10 = this[54];
      v11 = *(_QWORD *)v10;
      v12 = 0LL;
    }
    (*(void (__fastcall **)(__int64 (__fastcall *)(char *), __int64))(v11 + 32))(v10, v12);
LABEL_27:
    *((_BYTE *)a2 + 16) = 1;
  }
LABEL_28:
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::TouchButton::OnEvent((DirectUI::TouchButton *)this, a2);
}
