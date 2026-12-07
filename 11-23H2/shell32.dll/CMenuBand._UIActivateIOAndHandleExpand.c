/*
 * XREFs of ?_UIActivateIOAndHandleExpand@CMenuBand@@AEAAJHPEAUtagMSG@@H@Z
 * Callers:
 *     ?_CancelMode@CMenuBand@@AEAAXK@Z
 *     ?_OnSysChar@CMenuBand@@AEAAJPEBUtagMSG@@H@Z
 *     ?GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z
 *     ?IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z
 *     ?PopupHelper@CMenuToolbarBase@@QEAAXHH@Z
 *     ?TranslateMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@PEA_J@Z
 *     ?UIActivateIO@CMenuBand@@UEAAJHPEAUtagMSG@@@Z
 * Callees:
 *     ?_EnterMenuMode@CMenuBand@@AEAAJH@Z
 *     ?_ExitMenuMode@CMenuBand@@AEAAXH@Z
 *     ?PopupOpen@CMenuToolbarBase@@QEAAJH@Z
 */

__int64 __fastcall CMenuBand::_UIActivateIOAndHandleExpand(
        CMenuBand *this,
        int a2,
        const struct _GUID *a3,
        const struct _GUID *a4)
{
  int v4; // edi
  int v6; // ecx
  __int64 v7; // rcx
  int v8; // eax
  unsigned int v9; // edx
  CMenuToolbarBase *v10; // rcx
  int v11; // eax

  v4 = (int)a4;
  if ( !a3 )
  {
    v6 = *((_DWORD *)this + 84);
    if ( !a2 )
    {
      if ( (v6 & 2) == 0 )
      {
        return 1LL;
      }
      if ( (v6 & 1) == 0 )
      {
        IUnknown_OnFocusChangeIS(*((_QWORD *)this + 1), ((unsigned __int64)this + 24) & -(__int64)(this != 0LL), 0LL);
      }
      goto LABEL_15;
    }
    if ( (v6 & 2) == 0 )
    {
      CMenuBand::_EnterMenuMode(this, (int)a4);
      v7 = *((_QWORD *)this + 1);
      if ( (*((_DWORD *)this + 84) & 0x10000) != 0 )
      {
        IUnknown_OnFocusChangeIS(
          v7,
          ((unsigned __int64)this + 24) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64),
          1LL);
      }
      else
      {
        IUnknown_Exec(v7, (__int64)&CGID_Theater, 6LL, 0LL, 0LL, 0LL);
      }
    }
    v8 = *((_DWORD *)this + 84);
    if ( (v8 & 4) != 0 )
    {
      v9 = *((_DWORD *)this + 37);
      v10 = (CMenuToolbarBase *)*((_QWORD *)this + 29);
      *((_DWORD *)this + 37) = -1;
      *((_DWORD *)this + 84) = v8 & 0xFFFFFFFB;
      *((_DWORD *)this + 36) = v9;
      v11 = CMenuToolbarBase::PopupOpen(v10, v9, a3, a4);
      if ( v11 < 0 )
      {
        MessageBeep(0);
        return 1LL;
      }
      if ( v11 != 1 )
      {
        return 1LL;
      }
LABEL_15:
      CMenuBand::_ExitMenuMode(this, v4);
    }
  }
  return 1LL;
}
