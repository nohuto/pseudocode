/*
 * XREFs of ?DlgProc@CColumnDlg@@AEAA_JI_K_J@Z @ 0x18055825C
 * Callers:
 *     ?s_DlgProc@CColumnDlg@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1805593C0 (-s_DlgProc@CColumnDlg@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     ?ClearAllHwndAccProperties@PropSheetAccAnnotation@@QEAAXXZ @ 0x1801150BC (-ClearAllHwndAccProperties@PropSheetAccAnnotation@@QEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54921556@@@details@wil@@QEAA_NXZ @ 0x180115488 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID54921556@@@details@wil@@QEAA_NX.c)
 *     ?AdjustDialogHeightToFitWithinMonitor@CColumnDlg@@AEAAXXZ @ 0x1801282F8 (-AdjustDialogHeightToFitWithinMonitor@CColumnDlg@@AEAAXXZ.c)
 *     ?_MoveItem@CColumnDlg@@AEAAXH@Z @ 0x180558BB4 (-_MoveItem@CColumnDlg@@AEAAXH@Z.c)
 *     ?_OnInitDlg@CColumnDlg@@AEAAXXZ @ 0x180558DF8 (-_OnInitDlg@CColumnDlg@@AEAAXXZ.c)
 *     ?_SaveState@CColumnDlg@@AEAAHXZ @ 0x180558E8C (-_SaveState@CColumnDlg@@AEAAHXZ.c)
 *     ?_UpdateDlgButtons@CColumnDlg@@AEAAXPEBUtagNMLISTVIEW@@@Z @ 0x180559130 (-_UpdateDlgButtons@CColumnDlg@@AEAAXPEBUtagNMLISTVIEW@@@Z.c)
 */

_BOOL8 __fastcall CColumnDlg::DlgProc(HWND *this, int a2, WPARAM iItem, int *p_lParam)
{
  const struct tagNMLISTVIEW *v4; // rdi
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  __int16 v12; // di
  unsigned int v13; // eax
  bool v14; // zf
  int v15; // edx
  HWND v16; // rcx
  UINT v17; // edx
  HWND v18; // rcx
  UINT DlgItemInt; // eax
  int v20; // edx
  WPARAM v21; // r8
  HWND v22; // rcx
  int v23; // eax
  HWND v24; // rcx
  int lParam; // [rsp+20h] [rbp-88h] BYREF
  int lParam_4; // [rsp+24h] [rbp-84h]
  _BYTE v27[4]; // [rsp+28h] [rbp-80h] BYREF
  int v28; // [rsp+2Ch] [rbp-7Ch]
  int v29; // [rsp+30h] [rbp-78h]
  __int64 v30; // [rsp+48h] [rbp-60h]

  v4 = (const struct tagNMLISTVIEW *)p_lParam;
  v6 = a2 - 2;
  if ( !v6 )
  {
    PropSheetAccAnnotation::ClearAllHwndAccProperties((PropSheetAccAnnotation *)(this + 6));
    return 1LL;
  }
  v7 = v6 - 3;
  if ( !v7 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54921556>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID54921556>::GetImpl'::`2'::impl) )
      CColumnDlg::AdjustDialogHeightToFitWithinMonitor(this);
    return 1LL;
  }
  v8 = v7 - 16;
  if ( !v8 )
  {
    v16 = this[2];
    v17 = 21;
LABEL_45:
    SendMessageW(v16, v17, iItem, (LPARAM)p_lParam);
    return 1LL;
  }
  v9 = v8 - 57;
  if ( v9 )
  {
    v10 = v9 - 194;
    if ( !v10 )
    {
      CColumnDlg::_OnInitDlg((CColumnDlg *)this);
      return 1LL;
    }
    if ( v10 != 1 )
      return 0LL;
    v12 = iItem;
    if ( (unsigned __int16)iItem == 1 )
    {
      CColumnDlg::_SaveState((CColumnDlg *)this);
    }
    else if ( (unsigned __int16)iItem != 2 )
    {
      switch ( (unsigned __int16)iItem )
      {
        case 0x3EBu:
          v20 = -1;
          break;
        case 0x3ECu:
          v20 = 1;
          break;
        case 0x3EDu:
          if ( WORD1(iItem) == 768 && !*((_DWORD *)this + 11) )
          {
            memset_0(v27, 0, 0x50uLL);
            lParam_4 = SendMessageW(this[2], 0x1042u, 0LL, 0LL);
            if ( lParam_4 != -1 )
            {
              v18 = this[2];
              lParam = 4;
              if ( (unsigned int)SendMessageW(v18, 0x104Bu, 0LL, (LPARAM)&lParam) )
              {
                DlgItemInt = GetDlgItemInt(this[1], 1005, 0LL, 0);
                *((_DWORD *)this[3] + 7 * v30 + 5) = -DlgItemInt;
                *((_DWORD *)this + 9) = 1;
              }
            }
          }
          return 1LL;
        default:
          if ( (unsigned int)(unsigned __int16)iItem - 1006 <= 1 )
          {
            v13 = SendMessageW(this[2], 0x1042u, 0LL, 0LL);
            v29 = 61440;
            v14 = v12 == 1006;
            iItem = v13;
LABEL_15:
            v15 = 0x2000;
            p_lParam = &lParam;
            if ( !v14 )
              v15 = 4096;
            v16 = this[2];
            v28 = v15;
            v17 = 4139;
            goto LABEL_45;
          }
          return 1LL;
      }
      CColumnDlg::_MoveItem((CColumnDlg *)this, v20);
      return 1LL;
    }
    return EndDialog(this[1], 1LL);
  }
  if ( *((_DWORD *)this + 10) && !*((_DWORD *)this + 11) )
  {
    if ( p_lParam[4] == -100 )
    {
      if ( (p_lParam[10] & 8) != 0 && (p_lParam[8] & 3) != 0 )
        CColumnDlg::_UpdateDlgButtons((CColumnDlg *)this, (const struct tagNMLISTVIEW *)p_lParam);
      if ( ((_BYTE)this[3][7 * v4->lParam + 6] & 8) != 0 && (v4->uNewState & 0xF000) == 0x1000 )
      {
        MessageBeep(0x30u);
        SetWindowLongPtrW(this[1], 0, 1LL);
      }
      else if ( (v4->uChanged & 0xFFFFFFF7) != 0 || ((v4->uNewState ^ v4->uOldState) & 0xF000) != 0 )
      {
        v24 = this[2];
        *((_DWORD *)this + 9) = 1;
        if ( (unsigned int)SendMessageW(v24, 0x102Cu, v4->iItem, 3LL) )
          CColumnDlg::_UpdateDlgButtons((CColumnDlg *)this, v4);
      }
      return 1LL;
    }
    if ( p_lParam[4] == -3 )
    {
      v21 = p_lParam[6];
      v22 = this[2];
      v29 = 61440;
      v23 = SendMessageW(v22, 0x102Cu, v21, 61440LL);
      iItem = v4->iItem;
      v14 = (v23 & 0xFFFFF000) == 4096;
      goto LABEL_15;
    }
  }
  return 1LL;
}
