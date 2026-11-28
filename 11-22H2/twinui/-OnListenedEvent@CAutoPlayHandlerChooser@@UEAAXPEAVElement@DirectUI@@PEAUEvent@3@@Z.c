/*
 * XREFs of ?OnListenedEvent@CAutoPlayHandlerChooser@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180199360
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x180100C88 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     SHFormatResMessageArgAlloc @ 0x18011B1E8 (SHFormatResMessageArgAlloc.c)
 *     ?SelectTile@CAutoPlayHandlerChooser@@QEAAXPEAVAutoPlayTile@@@Z @ 0x180199D30 (-SelectTile@CAutoPlayHandlerChooser@@QEAAXPEAVAutoPlayTile@@@Z.c)
 *     ?_CalculateAndSetScrollViewerHeight@CAutoPlayHandlerChooser@@AEAAJH@Z @ 0x18019AC54 (-_CalculateAndSetScrollViewerHeight@CAutoPlayHandlerChooser@@AEAAJH@Z.c)
 */

void __fastcall CAutoPlayHandlerChooser::OnListenedEvent(
        DirectUI::Element **this,
        struct DirectUI::Element *a2,
        struct AutoPlayTile **a3)
{
  struct AutoPlayTile *v5; // rbx
  bool v6; // zf
  DirectUI::Element *v7; // rcx
  DirectUI::Element *v8; // rbx
  unsigned __int16 v9; // ax
  DirectUI::Element *Descendent; // rbx
  DirectUI::Element *v11; // rbx
  unsigned __int16 v12; // ax
  DirectUI::Element *v13; // rax
  DirectUI::Element *v14; // rbx
  unsigned __int16 v15; // ax
  DirectUI::Element *v16; // rax
  DirectUI::Element *v17; // rbx
  unsigned __int16 v18; // ax
  DirectUI::Element *v19; // rax
  DirectUI::Element *v20; // rbx
  unsigned __int16 v21; // ax
  DirectUI::Element *v22; // rax
  int v23; // edx
  DirectUI::Element *v24; // rcx
  __int64 (__fastcall *v25)(char *); // [rsp+40h] [rbp+18h] BYREF
  LPVOID pv; // [rsp+48h] [rbp+20h] BYREF

  v25 = (__int64 (__fastcall *)(char *))DirectUI::TouchButton::Click;
  if ( operator==(a3 + 1, &v25)
    || (v25 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click, operator==(a3 + 1, &v25)) )
  {
    if ( (struct DirectUI::IClassInfo *)(*(__int64 (__fastcall **)(struct AutoPlayTile *))(*(_QWORD *)*a3 + 280LL))(*a3) == AutoPlayTile::s_pClassInfo )
    {
      v5 = *a3;
      v6 = *((_DWORD *)*a3 + 98) == 0;
      *((_DWORD *)*a3 + 99) = 1;
      if ( v6 )
      {
        CAutoPlayHandlerChooser::SelectTile((CAutoPlayHandlerChooser *)this, v5);
      }
      else
      {
        LODWORD(v25) = 0;
        v7 = this[26];
        if ( !v7
          || (*(int (__fastcall **)(DirectUI::Element *, __int64 (__fastcall **)(char *)))(*(_QWORD *)v7 + 360LL))(
               v7,
               &v25) >= 0 )
        {
          DirectUI::Element::SetEnabled(v5, 0);
          v8 = this[29];
          v9 = StrToID(L"DetailText");
          Descendent = DirectUI::Element::FindDescendent(v8, v9);
          if ( (int)SHFormatResMessageArgAlloc((__int64)&_ImageBase, 9981LL, (__int64)&pv) >= 0 )
          {
            DirectUI::Element::SetContentString(Descendent, (const unsigned __int16 *)pv);
            v11 = this[29];
            v12 = StrToID(L"eRecommendedGroupTitle");
            v13 = DirectUI::Element::FindDescendent(v11, v12);
            if ( v13 )
            {
              DirectUI::Element::SetLayoutPos(v13, -3);
              v14 = this[29];
              v15 = StrToID(L"eOtherGroupTitle");
              v16 = DirectUI::Element::FindDescendent(v14, v15);
              if ( v16 )
              {
                DirectUI::Element::SetLayoutPos(v16, -3);
                v17 = this[29];
                v18 = StrToID(L"eOtherGroupItems");
                v19 = DirectUI::Element::FindDescendent(v17, v18);
                if ( v19 )
                {
                  DirectUI::Element::SetLayoutPos(v19, -3);
                  v20 = this[29];
                  v21 = StrToID(L"eGeneralGroupItems");
                  v22 = DirectUI::Element::FindDescendent(v20, v21);
                  if ( v22 )
                  {
                    DirectUI::Element::SetLayoutPos(v22, -3);
                    *((_DWORD *)this + 81) = 0;
                    CAutoPlayHandlerChooser::_CalculateAndSetScrollViewerHeight((CAutoPlayHandlerChooser *)this, v23);
                  }
                }
              }
            }
            CoTaskMemFree(pv);
          }
          v24 = this[26];
          if ( v24 )
            (*(void (__fastcall **)(DirectUI::Element *, _QWORD))(*(_QWORD *)v24 + 368LL))(v24, (unsigned int)v25);
        }
      }
      *((_BYTE *)a3 + 16) = 1;
    }
  }
}
