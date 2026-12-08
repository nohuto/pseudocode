/*
 * XREFs of ?OnListenedEvent@CAutoPlayHandlerChooser@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z
 *     ?_CalculateAndSetScrollViewerHeight@CAutoPlayHandlerChooser@@AEAAJH@Z
 *     ?SelectTile@CAutoPlayHandlerChooser@@QEAAXPEAVAutoPlayTile@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     SHFormatResMessageArgAlloc
 */

void __fastcall CAutoPlayHandlerChooser::OnListenedEvent(
        CAutoPlayHandlerChooser *this,
        struct DirectUI::Element *a2,
        struct AutoPlayTile **a3)
{
  struct AutoPlayTile *v5; // rbx
  bool v6; // zf
  __int64 v7; // rcx
  __int64 v8; // rbx
  unsigned __int16 v9; // ax
  __int64 Descendent; // rbx
  __int64 v11; // rbx
  unsigned __int16 v12; // ax
  __int64 v13; // rax
  __int64 v14; // rbx
  unsigned __int16 v15; // ax
  __int64 v16; // rax
  __int64 v17; // rbx
  unsigned __int16 v18; // ax
  __int64 v19; // rax
  __int64 v20; // rbx
  unsigned __int16 v21; // ax
  __int64 v22; // rax
  unsigned int v23; // edx
  __int64 v24; // rcx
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
        CAutoPlayHandlerChooser::SelectTile(this, v5);
      }
      else
      {
        LODWORD(v25) = 0;
        v7 = *((_QWORD *)this + 26);
        if ( !v7
          || (*(int (__fastcall **)(__int64, __int64 (__fastcall **)(char *)))(*(_QWORD *)v7 + 360LL))(v7, &v25) >= 0 )
        {
          DirectUI::Element::SetEnabled((__int64)v5, 0LL);
          v8 = *((_QWORD *)this + 29);
          v9 = StrToID((__int64)L"DetailText");
          Descendent = DirectUI::Element::FindDescendent(v8, v9);
          if ( (int)SHFormatResMessageArgAlloc((HMODULE)&_ImageBase, 0x26FDu, (WCHAR *)&pv) >= 0 )
          {
            DirectUI::Element::SetContentString(Descendent, (__int64)pv);
            v11 = *((_QWORD *)this + 29);
            v12 = StrToID((__int64)L"eRecommendedGroupTitle");
            v13 = DirectUI::Element::FindDescendent(v11, v12);
            if ( v13 )
            {
              DirectUI::Element::SetLayoutPos(v13, 4294967293LL);
              v14 = *((_QWORD *)this + 29);
              v15 = StrToID((__int64)L"eOtherGroupTitle");
              v16 = DirectUI::Element::FindDescendent(v14, v15);
              if ( v16 )
              {
                DirectUI::Element::SetLayoutPos(v16, 4294967293LL);
                v17 = *((_QWORD *)this + 29);
                v18 = StrToID((__int64)L"eOtherGroupItems");
                v19 = DirectUI::Element::FindDescendent(v17, v18);
                if ( v19 )
                {
                  DirectUI::Element::SetLayoutPos(v19, 4294967293LL);
                  v20 = *((_QWORD *)this + 29);
                  v21 = StrToID((__int64)L"eGeneralGroupItems");
                  v22 = DirectUI::Element::FindDescendent(v20, v21);
                  if ( v22 )
                  {
                    DirectUI::Element::SetLayoutPos(v22, 4294967293LL);
                    *((_DWORD *)this + 81) = 0;
                    CAutoPlayHandlerChooser::_CalculateAndSetScrollViewerHeight(this, v23);
                  }
                }
              }
            }
            CoTaskMemFree(pv);
          }
          v24 = *((_QWORD *)this + 26);
          if ( v24 )
          {
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v24 + 368LL))(v24, (unsigned int)v25);
          }
        }
      }
      *((_BYTE *)a3 + 16) = 1;
    }
  }
}
