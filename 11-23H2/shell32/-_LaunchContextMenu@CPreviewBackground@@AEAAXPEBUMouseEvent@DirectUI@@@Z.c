/*
 * XREFs of ?_LaunchContextMenu@CPreviewBackground@@AEAAXPEBUMouseEvent@DirectUI@@@Z @ 0x1805217C8
 * Callers:
 *     ?OnInput@CPreviewBackground@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1805216C0 (-OnInput@CPreviewBackground@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x1800188BC (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHIsVerbAvailableOnSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@W4DEFAULT_FOLDER_MENU_RESTRICTIONS@@HPEBDPEAH@Z @ 0x18030F538 (-SHIsVerbAvailableOnSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@W4DEFAULT_.c)
 *     ?GetSizeMenu@CPreviewBackground@@QEAA_NXZ @ 0x18052165C (-GetSizeMenu@CPreviewBackground@@QEAA_NXZ.c)
 *     ?_GetSelection@CPreviewBackground@@AEAAJPEAPEAUIShellItemArray@@@Z @ 0x180521710 (-_GetSelection@CPreviewBackground@@AEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?_RemoveProperties@CPreviewBackground@@AEAAXXZ @ 0x180521A6C (-_RemoveProperties@CPreviewBackground@@AEAAXXZ.c)
 *     ?DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z @ 0x180642528 (-DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z.c)
 *     ?DUI_TrackPopupMenu@@YAHPEAUHMENU__@@IHHHPEAUHWND__@@PEBUtagRECT@@H@Z @ 0x180648190 (-DUI_TrackPopupMenu@@YAHPEAUHMENU__@@IHHHPEAUHWND__@@PEBUtagRECT@@H@Z.c)
 */

void __fastcall CPreviewBackground::_LaunchContextMenu(IUnknown **this, const struct DirectUI::MouseEvent *a2)
{
  HMENU v4; // rbx
  __int64 v5; // r8
  UINT v6; // esi
  UINT v7; // r8d
  UINT v8; // r8d
  UINT v9; // r8d
  bool IsRTL; // al
  int v11; // eax
  int v12; // eax
  int v13; // eax
  INT v14; // r8d
  int v15; // [rsp+20h] [rbp-50h]
  struct tagRECT *v16; // [rsp+30h] [rbp-40h]
  struct tagRECT v17; // [rsp+40h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-20h] BYREF
  struct IShellItemArray *v19; // [rsp+58h] [rbp-18h] BYREF
  INT value; // [rsp+60h] [rbp-10h] BYREF

  if ( IUnknown_QueryService(
         this[27],
         &GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
         &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         &ppvOut) >= 0 )
  {
    v4 = (HMENU)SHLoadMenuPopup(g_hinst, 502LL);
    if ( !v4 )
    {
LABEL_27:
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      return;
    }
    v17.left = 0;
    v6 = 1;
    if ( (int)CPreviewBackground::_GetSelection(this, &v19) >= 0 )
    {
      SHIsVerbAvailableOnSelection(0LL, v19, v5, 0x410u, 1, "removeproperties", &v17);
      ((void (__fastcall *)(struct IShellItemArray *))v19->lpVtbl->Release)(v19);
      v6 = v17.left == 0;
    }
    EnableMenuItem(v4, 2u, v6);
    if ( CPreviewBackground::GetSizeMenu((CPreviewBackground *)this)
      && PSPropertyBag_ReadInt((IPropertyBag *)ppvOut, L"PreviewPaneSizer_Size", &value) >= 0 )
    {
      v7 = 0;
      if ( value == 52 )
        v7 = 8;
      CheckMenuItem(v4, 5u, v7);
      v8 = 0;
      if ( value == 70 )
        v8 = 8;
      CheckMenuItem(v4, 6u, v8);
      v9 = 0;
      if ( value == 106 )
        v9 = 8;
      CheckMenuItem(v4, 7u, v9);
    }
    else
    {
      RemoveMenu(v4, 4u, 0);
      RemoveMenu(v4, 0, 0x400u);
    }
    if ( (int)DUI_GetMouseEventAbsolutePos(
                *(struct DirectUI::Element **)a2,
                (const struct tagPOINT *)a2 + 4,
                (struct tagPOINT *)&v17) >= 0
      && (int)DUI_GetElementRootHWND((struct DirectUI::Element *)this, (HWND *)&v17.right) >= 0 )
    {
      IsRTL = DirectUI::Element::IsRTL((DirectUI::Element *)this);
      v11 = DUI_TrackPopupMenu(v4, 0x180u, v17.left, v17.top, v15, *(HWND *)&v17.right, v16, IsRTL) - 2;
      if ( !v11 )
      {
        CPreviewBackground::_RemoveProperties((CPreviewBackground *)this);
        goto LABEL_26;
      }
      v12 = v11 - 3;
      if ( !v12 )
      {
        v14 = 52;
        goto LABEL_24;
      }
      v13 = v12 - 1;
      if ( !v13 )
      {
        v14 = 70;
        goto LABEL_24;
      }
      if ( v13 == 1 )
      {
        v14 = 106;
LABEL_24:
        PSPropertyBag_WriteInt((IPropertyBag *)ppvOut, L"PreviewPaneSizer_Size", v14);
      }
    }
LABEL_26:
    DestroyMenu(v4);
    goto LABEL_27;
  }
}
