/*
 * XREFs of ?QueryService@CMenuBand@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18007A0B0
 * Callers:
 *     ?TranslateMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@PEA_J@Z @ 0x1800D7B10 (-TranslateMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@PEA_J@Z.c)
 *     ?IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z @ 0x1805C00F0 (-IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z.c)
 *     ?_EnterMenuMode@CMenuBand@@AEAAJH@Z @ 0x1805C1210 (-_EnterMenuMode@CMenuBand@@AEAAJH@Z.c)
 *     ?_ProcessMenuPaneMessages@CMenuBand@@AEAAJPEBUtagMSG@@@Z @ 0x1805C1FF4 (-_ProcessMenuPaneMessages@CMenuBand@@AEAAJPEBUtagMSG@@@Z.c)
 * Callees:
 *     ?QueryInterface@CMenuBand@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18007A1A0 (-QueryInterface@CMenuBand@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CallCB@CMenuBand@@AEAAJK_K_J@Z @ 0x18007AF84 (-_CallCB@CMenuBand@@AEAAJK_K_J@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CAccessible@@QEAA@PEAUIMenuBand@@@Z @ 0x1805C9B34 (--0CAccessible@@QEAA@PEAUIMenuBand@@@Z.c)
 *     ?InitAcc@CAccessible@@QEAAJXZ @ 0x1805C9FD8 (-InitAcc@CAccessible@@QEAAJXZ.c)
 *     ?Release@CAccessible@@UEAAKXZ @ 0x1805CA540 (-Release@CAccessible@@UEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMenuBand::QueryService(CMenuBand *this, const struct _GUID *a2, struct _GUID *a3, void **a4)
{
  struct _GUID *v5; // rsi
  HRESULT Service; // ebx
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  CMenuBand *v13; // rcx
  int v16; // r9d
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 (__fastcall ***v21)(_QWORD, const struct _GUID *, void **); // rcx
  __int64 v22; // rax
  void **v23; // r9
  unsigned int v24; // edx
  __int64 v25; // rax
  __int64 v26; // rax
  BOOL v27; // ebp
  __int64 v28; // rcx
  bool v29; // zf
  IUnknown *v30; // rcx
  CAccessible *v31; // rax
  CAccessible *v32; // rdi

  v5 = a3;
  Service = -2147467259;
  *a4 = 0LL;
  v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SMenuPopup.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SMenuPopup.Revision )
    v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SMenuPopup.SubAuthority;
  if ( !v8 )
    goto LABEL_10;
  v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SMenuBandChild.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SMenuBandChild.Revision )
    v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SMenuBandChild.SubAuthority;
  if ( !v9 )
    goto LABEL_10;
  v10 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SMenuBandParent.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SMenuBandParent.Revision )
    v10 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SMenuBandParent.SubAuthority;
  if ( !v10 )
    goto LABEL_10;
  v16 = *((_DWORD *)this + 72);
  if ( (v16 & 1) == 0 )
    goto LABEL_24;
  v17 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SMenuBandTop.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SMenuBandTop.Revision )
    v17 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SMenuBandTop.SubAuthority;
  if ( v17 )
  {
LABEL_24:
    v18 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SMenuBandBottom.Revision;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SMenuBandBottom.Revision )
      v18 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SMenuBandBottom.SubAuthority;
    if ( v18 )
    {
      v19 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SMenuBandBottomSelected.Revision;
      if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SMenuBandBottomSelected.Revision )
        v19 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SMenuBandBottomSelected.SubAuthority;
      if ( v19 )
      {
        v20 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_MenuShellFolder.Revision;
        if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_MenuShellFolder.Revision )
          v20 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_MenuShellFolder.SubAuthority;
        if ( !v20 )
        {
          v21 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 20);
          if ( !v21 )
            return (unsigned int)Service;
          return (unsigned int)(**v21)(v21, a3, a4);
        }
        v22 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SMenuBandContextMenuModifier.Revision;
        if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SMenuBandContextMenuModifier.Revision )
          v22 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SMenuBandContextMenuModifier.SubAuthority;
        if ( v22 )
        {
          v25 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SMenuBandBKContextMenu.Revision;
          if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SMenuBandBKContextMenu.Revision )
            v25 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SMenuBandBKContextMenu.SubAuthority;
          v23 = a4;
          if ( v25 )
            return (unsigned int)IUnknown_QueryService(*((IUnknown **)this - 5), a2, a3, a4);
          v24 = 68;
        }
        else
        {
          v23 = a4;
          a3 = 0LL;
          v24 = 67;
        }
        return (unsigned int)CMenuBand::_CallCB(
                               (CMenuBand *)((char *)this - 48),
                               v24,
                               (unsigned __int64)a3,
                               (__int64)v23);
      }
    }
    v26 = *(_QWORD *)&SID_SMenuBandBottomSelected.Revision - *(_QWORD *)&a2->Data1;
    if ( !v26 )
      v26 = *(_QWORD *)SID_SMenuBandBottomSelected.SubAuthority - *(_QWORD *)a2->Data4;
    v27 = v26 == 0;
    if ( (v16 & 0x10) == 0 )
    {
      if ( v26 )
      {
LABEL_57:
        v13 = (CMenuBand *)((char *)this - 48);
        return (unsigned int)CMenuBand::QueryInterface(v13, v5, a4);
      }
      v28 = *((_QWORD *)this + 23);
      if ( !v28 )
        return (unsigned int)Service;
      v29 = (unsigned int)SendMessageW(*(HWND *)(v28 + 16), 0x447u, 0LL, 0LL) == -1;
LABEL_56:
      if ( v29 )
        return (unsigned int)Service;
      goto LABEL_57;
    }
    v30 = (IUnknown *)*((_QWORD *)this + 33);
    if ( *((_QWORD *)this + 34) )
      v30 = (IUnknown *)*((_QWORD *)this + 34);
    Service = IUnknown_QueryService(v30, a2, a3, a4);
    if ( Service < 0 && v27 )
    {
      v29 = *((_QWORD *)this + 23) == 0LL;
      goto LABEL_56;
    }
  }
  else
  {
LABEL_10:
    v11 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IAccessible.Data1;
    if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IAccessible.Data1 )
      v11 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IAccessible.Data4;
    if ( v11 )
    {
      v12 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IDispatch.Data1;
      if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IDispatch.Data1 )
        v12 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IDispatch.Data4;
      if ( v12 )
      {
        v13 = (CMenuBand *)((char *)this - 48);
        return (unsigned int)CMenuBand::QueryInterface(v13, v5, a4);
      }
    }
    Service = -2147024882;
    v31 = (CAccessible *)operator new(0x88uLL);
    if ( v31 )
      v32 = CAccessible::CAccessible(
              v31,
              (struct IMenuBand *)(((unsigned __int64)this + 56) & -(__int64)(this != (CMenuBand *)48)));
    else
      v32 = 0LL;
    if ( v32 )
    {
      Service = CAccessible::InitAcc(v32);
      if ( Service >= 0 )
        Service = QISearch(v32, &stru_180630F20, v5, a4);
      CAccessible::Release(v32);
    }
  }
  return (unsigned int)Service;
}
