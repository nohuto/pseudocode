/*
 * XREFs of ?OnEvent@CAppListTileElement@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$ElementCast@VCAppListTileElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCAppListTileElement@@@Z
 *     ??1TileEvent@@UEAA@XZ
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z
 *     ?_EnsureTooltip@CAppListTileElement@@AEAAXXZ
 *     ?DUI_ElementGetAdjacent@@YAPEAVElement@DirectUI@@PEAV12@00H@Z
 *     ?GetTileStyle@CAppListTileElement@@QEAA?AW4TILE_STYLE@@XZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?PopulateTileEvent@CAppListTileElement@@UEAAXPEAUTileEvent@@@Z
 *     ?SetPinned@CAppListTileElement@@QEAAJ_N@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CAppListTileElement::OnEvent(__int64 (__fastcall **this)(char *), struct DirectUI::Event *a2)
{
  _QWORD *v2; // rbx
  __int128 v5; // xmm0
  __int64 v6; // r8
  __int64 (__fastcall *v7)(char *); // rbx
  __int64 v8; // r8
  __int64 (__fastcall *v9)(char *); // rcx
  __int64 (__fastcall *v10)(char *); // rcx
  __int64 (__fastcall *v11)(char *); // rcx
  __int64 (__fastcall *v12)(char *); // rcx
  __int64 v13; // rax
  __int64 v14; // rdx
  struct DirectUI::Element *Parent; // rax
  struct DirectUI::Element *Adjacent; // rax
  __int64 (__fastcall *v17)(char *); // [rsp+20h] [rbp-69h] BYREF
  __int64 (__fastcall *v18[2])(char *); // [rsp+28h] [rbp-61h] BYREF
  char v19[8]; // [rsp+38h] [rbp-51h] BYREF
  __int64 v20; // [rsp+40h] [rbp-49h]
  __int64 (__fastcall *v21)(char *); // [rsp+58h] [rbp-31h]
  void **v22; // [rsp+60h] [rbp-29h] BYREF
  char v23[8]; // [rsp+68h] [rbp-21h] BYREF
  __int64 v24; // [rsp+70h] [rbp-19h]
  __int64 v25; // [rsp+98h] [rbp+Fh]
  __int64 v26; // [rsp+A0h] [rbp+17h]
  __int128 v27; // [rsp+B0h] [rbp+27h]

  v2 = (_QWORD *)((char *)a2 + 8);
  if ( *((_DWORD *)a2 + 5) <= 1u )
  {
    v17 = (__int64 (__fastcall *)(char *))DirectUI::ContextMenuBehavior::ContextMenuRequested;
    if ( operator==(v2, &v17) )
    {
      v24 = 0LL;
      v25 = 0LL;
      v26 = 0LL;
      v22 = &TileActivatedEvent::`vftable';
      *((_BYTE *)a2 + 16) = 1;
      CAppListTileElement::PopulateTileEvent((CAppListTileElement *)(this + 48), (struct TileEvent *)&v22);
      v5 = *((_OWORD *)a2 + 2);
      v24 = TileContextMenuEvent::TileContextMenu;
      LOBYTE(v6) = 1;
      v27 = v5;
      DirectUI::Element::FireEvent((__int64)this, (__int64)v23, v6, 0LL);
      TileEvent::~TileEvent((TileEvent *)&v22);
      goto LABEL_28;
    }
  }
  if ( !*((_DWORD *)a2 + 5) )
  {
    if ( *v2 == ExtensionListItemPinnedEvent::EventType )
    {
      CAppListTileElement::SetPinned((CAppListTileElement *)this);
      DirectUI::Element::SetKeyFocus((__int64)this);
      v7 = this[53];
      v21 = 0LL;
      v18[1] = (__int64 (__fastcall *)(char *))&AppListTilePinnedEvent::`vftable';
      v20 = AppListTilePinnedEvent::EventType;
      v17 = v7;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v17);
      v9 = v21;
      v21 = v7;
      if ( v9 )
      {
        (*(void (__fastcall **)(__int64 (__fastcall *)(char *)))(*(_QWORD *)v9 + 16LL))(v9);
      }
      LOBYTE(v8) = 1;
      DirectUI::Element::FireEvent((__int64)this, (__int64)v19, v8, 0LL);
      v10 = v21;
      *((_BYTE *)a2 + 16) = 1;
      if ( v10 )
      {
        v21 = 0LL;
        (*(void (__fastcall **)(__int64 (__fastcall *)(char *)))(*(_QWORD *)v10 + 16LL))(v10);
      }
      goto LABEL_28;
    }
    if ( *v2 != RearrangeEvent::Rearrange )
    {
      v18[0] = (__int64 (__fastcall *)(char *))DirectUI::TouchHWNDElement::TooltipTimerStarting;
      if ( operator==(v2, v18) )
      {
        CAppListTileElement::_EnsureTooltip((CAppListTileElement *)this);
        goto LABEL_28;
      }
      if ( (unsigned int)CAppListTileElement::GetTileStyle((__int64)this) != 6 )
      {
        goto LABEL_28;
      }
      v18[0] = (__int64 (__fastcall *)(char *))DirectUI::TouchButton::Click;
      if ( !operator==(v2, v18) || !*(_QWORD *)a2 )
      {
        goto LABEL_28;
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)a2 + 168LL))(*(_QWORD *)a2);
      goto LABEL_27;
    }
    if ( *((_DWORD *)a2 + 16) != 5 )
    {
      goto LABEL_28;
    }
    v11 = this[54];
    if ( !v11
      || (*(int (__fastcall **)(__int64 (__fastcall *)(char *), __int64 (__fastcall **)(char *)))(*(_QWORD *)v11 + 56LL))(
           v11,
           &v17) < 0
      || !(_DWORD)v17 )
    {
      goto LABEL_28;
    }
    if ( (unsigned int)DirectUI::Element::GetIndex((__int64)this) )
    {
      Parent = (struct DirectUI::Element *)DirectUI::Element::GetParent((__int64)this);
      Adjacent = DUI_ElementGetAdjacent(
                   Parent,
                   (struct DirectUI::Element *)this,
                   (struct DirectUI::Element *)this,
                   0xCu);
      if ( (int)ElementCast<CAppListTileElement>((__int64)Adjacent, (__int64 *)v18) < 0 )
      {
        goto LABEL_27;
      }
      v14 = *((_QWORD *)v18[0] + 54);
      if ( !v14 )
      {
        goto LABEL_27;
      }
      v12 = this[54];
      v13 = *(_QWORD *)v12;
    }
    else
    {
      v12 = this[54];
      v13 = *(_QWORD *)v12;
      v14 = 0LL;
    }
    (*(void (__fastcall **)(__int64 (__fastcall *)(char *), __int64))(v13 + 32))(v12, v14);
LABEL_27:
    *((_BYTE *)a2 + 16) = 1;
  }
LABEL_28:
  if ( !*((_BYTE *)a2 + 16) )
  {
    DirectUI::TouchButton::OnEvent((__int64)this, (__int64)a2);
  }
}
