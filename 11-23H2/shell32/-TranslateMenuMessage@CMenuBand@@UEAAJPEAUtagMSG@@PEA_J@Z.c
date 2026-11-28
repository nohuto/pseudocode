/*
 * XREFs of ?TranslateMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@PEA_J@Z @ 0x180042E00
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryService@CMenuBand@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800429B0 (-QueryService@CMenuBand@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z @ 0x180042F40 (-_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z @ 0x1801DF480 (-IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z.c)
 *     ?_CancelMode@CMenuBand@@AEAAXK@Z @ 0x18066E008 (-_CancelMode@CMenuBand@@AEAAXK@Z.c)
 *     ?_OnExpandChange@CMenuBand@@AEAAXK@Z @ 0x18066EDF8 (-_OnExpandChange@CMenuBand@@AEAAXK@Z.c)
 *     ?_OnSysChar@CMenuBand@@AEAAJPEBUtagMSG@@H@Z @ 0x18066F018 (-_OnSysChar@CMenuBand@@AEAAJPEBUtagMSG@@H@Z.c)
 *     ?_SubMenuOnSelect@CMenuBand@@AEAAJK@Z @ 0x18066F384 (-_SubMenuOnSelect@CMenuBand@@AEAAJK@Z.c)
 *     ?_UIActivateIOAndHandleExpand@CMenuBand@@AEAAJHPEAUtagMSG@@H@Z @ 0x18066F4AC (-_UIActivateIOAndHandleExpand@CMenuBand@@AEAAJHPEAUtagMSG@@H@Z.c)
 */

__int64 __fastcall CMenuBand::TranslateMenuMessage(CMenuBand *this, struct tagMSG *a2, __int64 *a3)
{
  char *v4; // rbx
  unsigned int v7; // r15d
  UINT message; // ecx
  __int64 v9; // rax
  UINT v10; // eax
  __int64 v12; // rcx
  UINT wParam; // eax
  BOOL v14; // edx
  __int64 v15; // r9
  __int64 v16; // rcx
  __int64 v17; // rcx
  int v18; // ecx
  void *v19; // [rsp+40h] [rbp-40h] BYREF
  tagMSG Msg; // [rsp+48h] [rbp-38h] BYREF

  v4 = (char *)this - 104;
  ++*((_DWORD *)this - 10);
  v7 = 1;
  message = a2->message;
  switch ( message )
  {
    case 6u:
      CMenuBand::_OnActivate((CMenuBand *)v4, a2);
      break;
    case 0x106u:
      v7 = CMenuBand::_OnSysChar((CMenuBand *)v4, a2, 0);
      break;
    case 0x112u:
      v18 = *((_DWORD *)this + 58);
      if ( (v18 & 2) == 0 && (a2->wParam & 0xFFF0) == 0xF100 )
      {
        if ( (v18 & 0x20) != 0 )
        {
          *((_DWORD *)this + 58) = v18 & 0xFFFFFFDF;
          break;
        }
        if ( (v18 & 0x20000) != 0 )
        {
          CMenuBand::_UIActivateIOAndHandleExpand((CMenuBand *)v4, 1, 0LL, 1);
          while ( (*((_BYTE *)this + 232) & 2) != 0 )
          {
            if ( GetMessageW(&Msg, 0LL, 0, 0) && CMenuBand::IsMenuMessage(this, &Msg) )
            {
              TranslateMessage(&Msg);
              DispatchMessageW(&Msg);
            }
          }
          *a3 = 0LL;
LABEL_42:
          v7 = 0;
        }
      }
      break;
    case 0x117u:
      if ( (*((_BYTE *)this + 232) & 0x10) != 0 )
      {
        v17 = *((_QWORD *)this + 16);
        if ( v17 )
          a2->lParam = (unsigned __int16)SendMessageW(*(HWND *)(v17 + 16), 0x419u, *((int *)this + 10), 0LL) | ((unsigned __int64)WORD1(a2->lParam) << 16);
      }
      break;
    case 0x128u:
      v12 = *((_QWORD *)this + 21);
      if ( v12 && WORD1(a2->wParam) == 2 )
        *(_DWORD *)(v12 + 12) = LOWORD(a2->wParam) == 2;
      break;
    default:
      if ( message == g_nMBActivate )
        CMenuBand::_OnActivate((CMenuBand *)v4, a2);
      v9 = *((_QWORD *)this + 21);
      if ( v9 && *(_QWORD *)(v9 + 32) )
      {
        v10 = a2->message;
        if ( v10 == g_nMBPopupOpen )
        {
          CMenuBand::QueryService(
            (CMenuBand *)(v4 + 48),
            (const struct _GUID *)&SID_SMenuBandBottom,
            &GUID_b722bccb_4e68_101b_a2bc_00aa00404770,
            &v19);
          if ( !v19 )
            break;
          wParam = a2->wParam;
          v14 = LOWORD(a2->lParam) != 0;
          LOWORD(Msg.hwnd) = 3;
          Msg.message = wParam;
          v15 = v14 | 2u;
          if ( !WORD1(a2->lParam) )
            v15 = v14;
          (*(void (__fastcall **)(void *, GUID *, __int64, __int64, tagMSG *, _QWORD))(*(_QWORD *)v19 + 32LL))(
            v19,
            &CLSID_MenuBand,
            6LL,
            v15,
            &Msg,
            0LL);
          (*(void (__fastcall **)(void *))(*(_QWORD *)v19 + 16LL))(v19);
        }
        else if ( v10 == g_nMBDragCancel )
        {
          IUnknown_QueryServiceExec(
            (unsigned __int64)(v4 + 40) & -(__int64)(v4 != 0LL),
            &SID_SMenuBandBottom,
            &CLSID_MenuBand,
            22LL,
            0,
            0LL,
            0LL);
        }
        else
        {
          if ( v10 == g_nMBOpenChevronMenu )
          {
            v16 = *((_QWORD *)v4 + 1);
            Msg.message = a2->wParam;
            LOWORD(Msg.hwnd) = 3;
            IUnknown_Exec(v16, &IID_IDeskBand, 3LL);
            *((_DWORD *)v4 + 84) &= ~0x4000000u;
            CMenuBand::_OnExpandChange((CMenuBand *)v4, 2u);
            break;
          }
          if ( v10 != g_nMBFullCancel )
            break;
          CMenuBand::_SubMenuOnSelect((CMenuBand *)v4, 2u);
          CMenuBand::_CancelMode((CMenuBand *)v4, 1u);
        }
        goto LABEL_42;
      }
      break;
  }
  if ( (int)--*((_DWORD *)v4 + 16) <= 0 )
    (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v4 + 40LL))(v4, 1LL);
  return v7;
}
