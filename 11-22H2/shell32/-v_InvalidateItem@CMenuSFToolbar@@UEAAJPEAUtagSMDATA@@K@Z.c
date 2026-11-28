/*
 * XREFs of ?v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z @ 0x180684840
 * Callers:
 *     ?OnChange@CMenuSFToolbar@@UEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18067FC50 (-OnChange@CMenuSFToolbar@@UEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?v_ExecItem@CMenuSFToolbar@@MEAAJH@Z @ 0x180683CB0 (-v_ExecItem@CMenuSFToolbar@@MEAAJH@Z.c)
 * Callees:
 *     ?_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z @ 0x1801DF81E (-_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z.c)
 *     ?Release@IBDATA@@QEAAKXZ @ 0x180671C20 (-Release@IBDATA@@QEAAKXZ.c)
 *     ?_GetButtonFromPidl@CSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUTBBUTTONINFOW@@PEAHPEAPEFBU2@@Z @ 0x1806734EC (-_GetButtonFromPidl@CSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUTBBUTTONINFOW@@PEAHPEAPEFBU2@@Z.c)
 *     ?_Refresh@CSFToolbar@@IEAAXXZ @ 0x18067521C (-_Refresh@CSFToolbar@@IEAAXXZ.c)
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x18067A80C (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 *     ?BroadcastIntelliMenuState@CMenuSFToolbar@@IEAAXPEFBU_ITEMID_CHILD@@H@Z @ 0x18067E6D4 (-BroadcastIntelliMenuState@CMenuSFToolbar@@IEAAXPEFBU_ITEMID_CHILD@@H@Z.c)
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z @ 0x18067E738 (-CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z.c)
 *     ?Expand@CMenuSFToolbar@@UEAAXH@Z @ 0x18067ED00 (-Expand@CMenuSFToolbar@@UEAAXH@Z.c)
 *     ?IUnknown_RefreshParent@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x18067F9D4 (-IUnknown_RefreshParent@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 *     ?_AddChevron@CMenuSFToolbar@@IEAAXXZ @ 0x180680A70 (-_AddChevron@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_AddNSSeparator@CMenuSFToolbar@@IEAAXXZ @ 0x180680B74 (-_AddNSSeparator@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_IsBelowNSSeparator@CMenuSFToolbar@@IEAAHH@Z @ 0x180681DCC (-_IsBelowNSSeparator@CMenuSFToolbar@@IEAAHH@Z.c)
 *     ?_RemoveChevron@CMenuSFToolbar@@IEAAXXZ @ 0x1806833FC (-_RemoveChevron@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_RemoveNSSeparator@CMenuSFToolbar@@IEAAXXZ @ 0x18068350C (-_RemoveNSSeparator@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_ToolbarChanged@CMenuSFToolbar@@MEAAXXZ @ 0x180683930 (-_ToolbarChanged@CMenuSFToolbar@@MEAAXXZ.c)
 */

__int64 __fastcall CMenuSFToolbar::v_InvalidateItem(HWND *this, struct tagSMDATA *a2, unsigned int a3)
{
  __int64 v3; // rdi
  unsigned int v5; // esi
  HWND *v6; // r14
  int v7; // ebp
  int v8; // eax
  struct IBDATA *v9; // rax
  unsigned int v10; // r13d
  int v11; // edx
  unsigned int v12; // r15d
  unsigned int v13; // r12d
  int v14; // eax
  int v15; // ebp
  IBDATA *v16; // r15
  WPARAM v17; // rbp
  WPARAM v18; // r8
  unsigned int v19; // edi
  int v20; // eax
  int v21; // ecx
  struct _ITEMID_CHILD *v23; // [rsp+38h] [rbp-50h] BYREF
  IBDATA *v24; // [rsp+40h] [rbp-48h]
  int v25; // [rsp+98h] [rbp+10h] BYREF
  signed int ButtonCmd; // [rsp+A8h] [rbp+20h]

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
                &v25,
                &v23) < 0 )
      return 0;
    v7 = v25;
    LOBYTE(v8) = CMenuSFToolbar::_IsBelowNSSeparator(v6, v25);
    if ( v8 )
      ++v7;
    ButtonCmd = GetButtonCmd(*(this - 17), v7);
    v9 = CSFToolbar::_IDToPibData((CSFToolbar *)v6, ButtonCmd, 0LL);
    v24 = v9;
    if ( !v9 )
      return 0;
    v10 = *((_DWORD *)v9 + 3);
    v11 = 0;
    v25 = 0;
    v12 = v3;
    v13 = v10;
    if ( (v3 & 0x40) == 0 || (v10 & 0x400) != 0 && (v3 & 0x80u) == 0LL )
    {
      if ( (v3 & 0x20) != 0 && ((v10 & 0x400) != 0 || (v3 & 0x80) != 0) )
      {
        if ( (v3 & 0x100) == 0 )
        {
          CMenuSFToolbar::CallCB((CMenuSFToolbar *)v6, v23, 0x12u, v3, 0LL);
          CMenuSFToolbar::BroadcastIntelliMenuState((LPCITEMIDLIST *)v6, (const ITEMIDLIST *)v23, 1);
          v11 = v25;
        }
        v13 = v10 & 0xFFFFFBFF;
        v12 = v3 | 0x20;
      }
    }
    else
    {
      if ( (v3 & 0x100) == 0 )
      {
        CMenuSFToolbar::CallCB((CMenuSFToolbar *)v6, v23, 0x11u, 0LL, 0LL);
        CMenuSFToolbar::BroadcastIntelliMenuState((LPCITEMIDLIST *)v6, (const ITEMIDLIST *)v23, 0);
        v11 = v25;
      }
      v13 = v10 | 0x400;
      v12 = v3 | 0x40;
    }
    if ( (((unsigned __int16)v10 ^ (unsigned __int16)v13) & 0x400) != 0 )
    {
      if ( (v13 & 0x400) == 0 )
      {
        v20 = SendMessageW(this[2], 0x418u, 0LL, 0LL);
        v21 = *((_DWORD *)this + 16) + 1;
        *((_DWORD *)this + 16) = v21;
        if ( v20 == v21 )
          *((_DWORD *)this + 30) &= ~1u;
        v12 |= 0x20u;
        goto LABEL_38;
      }
      v14 = *((_DWORD *)this + 16);
      *((_DWORD *)this + 30) |= 1u;
      *((_DWORD *)this + 16) = --v14;
      if ( !v14 )
      {
        v12 |= 0x40u;
        CMenuSFToolbar::Expand(this, 1);
LABEL_38:
        v15 = v3 & 0x80;
        goto LABEL_27;
      }
      v11 = 0;
    }
    v15 = v3 & 0x80;
    if ( !v11 && (v3 & 0x80) == 0 )
    {
LABEL_28:
      if ( v10 != v13 || v15 )
      {
        if ( (v3 & 0x10) == 0 && (*(_BYTE *)(this - 1) & 2) != 0 )
        {
          v16 = v24;
          v17 = ButtonCmd;
          v18 = ButtonCmd;
          *((_DWORD *)v24 + 3) = v13;
          v19 = SendMessageW(*(this - 17), 0x412u, v18, 0LL) | 4;
          if ( (v13 & 0x400) == 0 || ((_DWORD)this[5][84] & 0x200000) != 0 )
          {
            if ( ((_BYTE)this[15] & 1) == 0 )
              CMenuSFToolbar::_RemoveChevron(v6);
          }
          else
          {
            *((_DWORD *)this + 30) |= 1u;
            v19 = v19 & 0xFFFFFFF3 | 8;
            CMenuSFToolbar::_AddChevron((CMenuSFToolbar *)v6);
          }
          CMenuSFToolbar::_RemoveNSSeparator(v6);
          CMenuSFToolbar::_AddNSSeparator(v6);
          SendMessageW(*(this - 17), 0x411u, v17, v19);
          CMenuSFToolbar::_ToolbarChanged((CMenuSFToolbar *)v6);
          goto LABEL_44;
        }
        *((_DWORD *)this + 30) |= 0x8000u;
      }
      v16 = v24;
LABEL_44:
      IBDATA::Release(v16);
      return 0;
    }
LABEL_27:
    IUnknown_RefreshParent(*((struct IUnknown **)this[5] + 1), (const ITEMIDLIST *)*(this - 21), v12);
    goto LABEL_28;
  }
  if ( (a3 & 1) != 0 )
  {
    CSFToolbar::_Refresh((CSFToolbar *)(this - 47));
    return 0;
  }
  return v5;
}
