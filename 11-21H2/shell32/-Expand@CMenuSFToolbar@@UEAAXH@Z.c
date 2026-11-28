/*
 * XREFs of ?Expand@CMenuSFToolbar@@UEAAXH@Z @ 0x1805D16A0
 * Callers:
 *     ?_OnFSNotifyRemove@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z @ 0x1805D50C0 (-_OnFSNotifyRemove@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z.c)
 *     ?_OnShowComplete@CMenuSFToolbar@@IEAAXXZ @ 0x1805D5448 (-_OnShowComplete@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z @ 0x1805D7150 (-v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?HideTooltip@CMenuBandState@@QEAAXH@Z @ 0x1805BFE38 (-HideTooltip@CMenuBandState@@QEAAXH@Z.c)
 *     ?_AddChevron@CMenuSFToolbar@@IEAAXXZ @ 0x1805D3374 (-_AddChevron@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_AddNSSeparator@CMenuSFToolbar@@IEAAXXZ @ 0x1805D3478 (-_AddNSSeparator@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_RemoveChevron@CMenuSFToolbar@@IEAAXXZ @ 0x1805D5CFC (-_RemoveChevron@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_RemoveNSSeparator@CMenuSFToolbar@@IEAAXXZ @ 0x1805D5E08 (-_RemoveNSSeparator@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_ToolbarChanged@CMenuSFToolbar@@MEAAXXZ @ 0x1805D6230 (-_ToolbarChanged@CMenuSFToolbar@@MEAAXXZ.c)
 */

void __fastcall CMenuSFToolbar::Expand(HWND *this, int a2)
{
  CMenuSFToolbar *v4; // rbp
  int v5; // eax
  HWND v6; // rcx
  __int64 i; // rsi
  int v8; // r15d
  WPARAM v9; // r14
  int v10; // ecx
  WPARAM v11; // r8
  int v12; // edx
  unsigned int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rcx
  int v16; // eax
  HWND v17; // rcx
  LPARAM lParam; // [rsp+40h] [rbp-48h] BYREF
  unsigned __int8 v19; // [rsp+48h] [rbp-40h]
  __int64 v20; // [rsp+50h] [rbp-38h]

  if ( ((_DWORD)this[6] & 0x1000) == 0 || ((_DWORD)this[15] & 0x2000) != 0 )
  {
    v4 = (CMenuSFToolbar *)(this - 47);
    CMenuSFToolbar::_RemoveNSSeparator((CMenuSFToolbar *)(this - 47));
    CMenuSFToolbar::_RemoveChevron(v4);
    v5 = SendMessageW(*(this - 17), 0x418u, 0LL, 0LL);
    v6 = this[2];
    *((_DWORD *)this + 16) = 0;
    *((_DWORD *)this + 30) &= ~1u;
    LODWORD(i) = v5;
    v8 = SendMessageW(v6, 0x447u, 0LL, 0LL);
    if ( (int)i > 0 )
    {
      v9 = 0LL;
      for ( i = (unsigned int)i; i; --i )
      {
        if ( (unsigned int)SendMessageW(this[2], 0x417u, v9, (LPARAM)&lParam) )
        {
          v10 = v19;
          v11 = SHIDWORD(lParam);
          if ( v20 )
          {
            v12 = *(_DWORD *)(v20 + 12);
            if ( (v12 & 0x400) != 0 )
            {
              if ( a2 )
                v13 = v19 & 0xF3 | 4;
              else
                v13 = v19 & 0xF3 | 8;
              *((_DWORD *)this + 30) |= 1u;
LABEL_16:
              if ( v13 != v10 )
                SendMessageW(*(this - 17), 0x411u, v11, v13);
              goto LABEL_18;
            }
            if ( (v12 & 0x80u) != 0 )
            {
              v13 = v19 & 0xF3 | 8;
              goto LABEL_16;
            }
          }
          if ( HIDWORD(lParam) != *((_DWORD *)this + 15) )
          {
            v13 = v19 & 0xF3 | 4;
            ++*((_DWORD *)this + 16);
            goto LABEL_16;
          }
        }
LABEL_18:
        ++v9;
      }
    }
    if ( ((_DWORD)this[6] & 0x1000) == 0 )
      *((_DWORD *)this[5] + 84) ^= (*((_DWORD *)this[5] + 84) ^ ((((_DWORD)this[15] & 1) != 0 ? a2 : 0) << 21)) & 0x200000;
    if ( a2 )
    {
      v14 = *((_QWORD *)this[5] + 34);
      if ( v14 )
      {
        *(_DWORD *)(v14 + 72) |= 1u;
        CMenuBandState::HideTooltip(*((CMenuBandState **)this[5] + 34), 1);
      }
    }
    else
    {
      CMenuSFToolbar::_AddChevron(v4);
    }
    CMenuSFToolbar::_AddNSSeparator(v4);
    if ( ((_BYTE)this[15] & 1) != 0 && (v15 = *((_QWORD *)this[5] + 34)) != 0 )
      v16 = *(_DWORD *)(v15 + 72) & 1;
    else
      v16 = 0;
    IUnknown_QueryServiceExec(*((_QWORD *)this[5] + 1), &SID_SMenuPopup, &CGID_MENUDESKBAR, 3LL, v16, 0LL, 0LL);
    CMenuSFToolbar::_ToolbarChanged(v4);
    SendMessageW(this[2], 0x448u, v8, 0LL);
    v17 = *(this - 18);
    if ( v17 )
      UpdateWindow(v17);
    UpdateWindow(*(this - 17));
  }
}
