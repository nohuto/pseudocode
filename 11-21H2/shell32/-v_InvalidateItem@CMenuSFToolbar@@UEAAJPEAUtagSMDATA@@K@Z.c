/*
 * XREFs of ?v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z @ 0x1805D7150
 * Callers:
 *     ?OnChange@CMenuSFToolbar@@UEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1805D2550 (-OnChange@CMenuSFToolbar@@UEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?v_ExecItem@CMenuSFToolbar@@MEAAJH@Z @ 0x1805D65B0 (-v_ExecItem@CMenuSFToolbar@@MEAAJH@Z.c)
 * Callees:
 *     ?_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z @ 0x18017A788 (-_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z.c)
 *     ?Release@IBDATA@@QEAAKXZ @ 0x1805C4040 (-Release@IBDATA@@QEAAKXZ.c)
 *     ?_GetButtonFromPidl@CSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUTBBUTTONINFOW@@PEAHPEAPEFBU2@@Z @ 0x1805C590C (-_GetButtonFromPidl@CSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUTBBUTTONINFOW@@PEAHPEAPEFBU2@@Z.c)
 *     ?_Refresh@CSFToolbar@@IEAAXXZ @ 0x1805C760C (-_Refresh@CSFToolbar@@IEAAXXZ.c)
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x1805CCC50 (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 *     ?BroadcastIntelliMenuState@CMenuSFToolbar@@IEAAXPEFBU_ITEMID_CHILD@@H@Z @ 0x1805D1080 (-BroadcastIntelliMenuState@CMenuSFToolbar@@IEAAXPEFBU_ITEMID_CHILD@@H@Z.c)
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z @ 0x1805D10E4 (-CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z.c)
 *     ?Expand@CMenuSFToolbar@@UEAAXH@Z @ 0x1805D16A0 (-Expand@CMenuSFToolbar@@UEAAXH@Z.c)
 *     ?IUnknown_RefreshParent@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x1805D22E0 (-IUnknown_RefreshParent@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 *     ?_AddChevron@CMenuSFToolbar@@IEAAXXZ @ 0x1805D3374 (-_AddChevron@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_AddNSSeparator@CMenuSFToolbar@@IEAAXXZ @ 0x1805D3478 (-_AddNSSeparator@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_IsBelowNSSeparator@CMenuSFToolbar@@IEAAHH@Z @ 0x1805D46CC (-_IsBelowNSSeparator@CMenuSFToolbar@@IEAAHH@Z.c)
 *     ?_RemoveChevron@CMenuSFToolbar@@IEAAXXZ @ 0x1805D5CFC (-_RemoveChevron@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_RemoveNSSeparator@CMenuSFToolbar@@IEAAXXZ @ 0x1805D5E08 (-_RemoveNSSeparator@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_ToolbarChanged@CMenuSFToolbar@@MEAAXXZ @ 0x1805D6230 (-_ToolbarChanged@CMenuSFToolbar@@MEAAXXZ.c)
 */

__int64 __fastcall CMenuSFToolbar::v_InvalidateItem(HWND *this, struct tagSMDATA *a2, unsigned int a3)
{
  __int64 v3; // rsi
  unsigned int v5; // edi
  HWND *v6; // rbp
  int v7; // r14d
  struct IBDATA *v8; // rax
  unsigned int v9; // r13d
  unsigned int v10; // r12d
  unsigned int v11; // r15d
  int v12; // eax
  int v13; // eax
  int v14; // r14d
  IBDATA *v15; // r13
  WPARAM v16; // r14
  WPARAM v17; // r8
  unsigned int v18; // esi
  struct _ITEMID_CHILD *v20; // [rsp+30h] [rbp-48h] BYREF
  IBDATA *v21; // [rsp+38h] [rbp-40h]
  int ButtonCmd; // [rsp+88h] [rbp+10h] BYREF

  v3 = a3;
  v5 = 1;
  if ( a2 )
  {
    if ( (a2->dwMask & 1) == 0 )
      return v5;
    v6 = this - 47;
    if ( (int)CSFToolbar::_GetButtonFromPidl(
                (CSFToolbar *)(this - 47),
                (const struct _ITEMID_CHILD *)a2->pidlItem,
                0LL,
                &ButtonCmd,
                &v20) < 0 )
      return 0;
    v7 = ButtonCmd;
    if ( CMenuSFToolbar::_IsBelowNSSeparator(v6, ButtonCmd) )
      ++v7;
    ButtonCmd = GetButtonCmd(*(this - 17), v7);
    v8 = CSFToolbar::_IDToPibData((CSFToolbar *)v6, ButtonCmd, 0LL);
    v21 = v8;
    if ( !v8 )
      return 0;
    v9 = *((_DWORD *)v8 + 3);
    v10 = v3;
    v11 = v9;
    if ( (v3 & 0x40) == 0 || (v9 & 0x400) != 0 && (v3 & 0x80u) == 0LL )
    {
      if ( (v3 & 0x20) != 0 && ((v9 & 0x400) != 0 || (v3 & 0x80) != 0) )
      {
        if ( (v3 & 0x100) == 0 )
        {
          CMenuSFToolbar::CallCB((CMenuSFToolbar *)v6, v20, 0x12u, v3, 0LL);
          CMenuSFToolbar::BroadcastIntelliMenuState((LPCITEMIDLIST *)v6, (const ITEMIDLIST *)v20, 1);
        }
        v11 = v9 & 0xFFFFFBFF;
        v10 = v3 | 0x20;
      }
    }
    else
    {
      if ( (v3 & 0x100) == 0 )
      {
        CMenuSFToolbar::CallCB((CMenuSFToolbar *)v6, v20, 0x11u, 0LL, 0LL);
        CMenuSFToolbar::BroadcastIntelliMenuState((LPCITEMIDLIST *)v6, (const ITEMIDLIST *)v20, 0);
      }
      v11 = v9 | 0x400;
      v10 = v3 | 0x40;
    }
    if ( (((unsigned __int16)v9 ^ (unsigned __int16)v11) & 0x400) != 0 )
    {
      if ( (v11 & 0x400) == 0 )
      {
        v13 = SendMessageW(this[2], 0x418u, 0LL, 0LL);
        if ( v13 == ++*((_DWORD *)this + 16) )
          *((_DWORD *)this + 30) &= ~1u;
        v12 = 32;
        goto LABEL_27;
      }
      --*((_DWORD *)this + 16);
      *((_DWORD *)this + 30) |= 1u;
      if ( !*((_DWORD *)this + 16) )
      {
        CMenuSFToolbar::Expand(this, 1);
        v12 = 64;
LABEL_27:
        v14 = v3 & 0x80;
        v10 |= v12;
        goto LABEL_29;
      }
    }
    v14 = v3 & 0x80;
    if ( (v3 & 0x80) == 0 )
    {
LABEL_30:
      if ( v9 != v11 || v14 )
      {
        if ( (v3 & 0x10) == 0 && (*(_BYTE *)(this - 1) & 2) != 0 )
        {
          v15 = v21;
          v16 = ButtonCmd;
          v17 = ButtonCmd;
          *((_DWORD *)v21 + 3) = v11;
          v18 = SendMessageW(*(this - 17), 0x412u, v17, 0LL) | 4;
          if ( (v11 & 0x400) == 0 || ((_DWORD)this[5][84] & 0x200000) != 0 )
          {
            if ( ((_BYTE)this[15] & 1) == 0 )
              CMenuSFToolbar::_RemoveChevron(v6);
          }
          else
          {
            *((_DWORD *)this + 30) |= 1u;
            v18 = v18 & 0xFFFFFFF3 | 8;
            CMenuSFToolbar::_AddChevron((CMenuSFToolbar *)v6);
          }
          CMenuSFToolbar::_RemoveNSSeparator(v6);
          CMenuSFToolbar::_AddNSSeparator(v6);
          SendMessageW(*(this - 17), 0x411u, v16, v18);
          CMenuSFToolbar::_ToolbarChanged((CMenuSFToolbar *)v6);
          goto LABEL_42;
        }
        *((_DWORD *)this + 30) |= 0x8000u;
      }
      v15 = v21;
LABEL_42:
      IBDATA::Release(v15);
      return 0;
    }
LABEL_29:
    IUnknown_RefreshParent(*((struct IUnknown **)this[5] + 1), (const ITEMIDLIST *)*(this - 21), v10);
    goto LABEL_30;
  }
  if ( (a3 & 1) != 0 )
  {
    CSFToolbar::_Refresh((CSFToolbar *)(this - 47));
    return 0;
  }
  return v5;
}
