/*
 * XREFs of ?TranslateMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@PEA_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CancelMode@CMenuBand@@AEAAXK@Z
 *     ?_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z
 *     ?_OnExpandChange@CMenuBand@@AEAAXK@Z
 *     ?_OnSysChar@CMenuBand@@AEAAJPEBUtagMSG@@H@Z
 *     ?_SubMenuOnSelect@CMenuBand@@AEAAJK@Z
 *     ?_UIActivateIOAndHandleExpand@CMenuBand@@AEAAJHPEAUtagMSG@@H@Z
 *     ?IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z
 *     ?QueryService@CMenuBand@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
  __int64 v16; // r9
  __int64 v17; // rcx
  const struct _GUID *v18; // r8
  __int64 v19; // rcx
  int v20; // ecx
  __int64 v21; // [rsp+20h] [rbp-60h]
  void *v22; // [rsp+40h] [rbp-40h] BYREF
  tagMSG Msg; // [rsp+48h] [rbp-38h] BYREF

  v4 = (char *)this - 104;
  ++*((_DWORD *)this - 10);
  v7 = 1;
  message = a2->message;
  switch ( message )
  {
    case 6u:
      CMenuBand::_OnActivate((CMenuBandState **)v4, a2);
      break;
    case 0x106u:
      v7 = CMenuBand::_OnSysChar((CMenuBand *)v4, a2, 0);
      break;
    case 0x112u:
      v20 = *((_DWORD *)this + 58);
      if ( (v20 & 2) == 0 && (a2->wParam & 0xFFF0) == 0xF100 )
      {
        if ( (v20 & 0x20) != 0 )
        {
          *((_DWORD *)this + 58) = v20 & 0xFFFFFFDF;
          break;
        }
        if ( (v20 & 0x20000) != 0 )
        {
          CMenuBand::_UIActivateIOAndHandleExpand((CMenuBand *)v4, 1, 0LL, (const struct _GUID *)1);
          while ( (*((_BYTE *)this + 232) & 2) != 0 )
          {
            if ( GetMessageW(&Msg, 0LL, 0, 0) && (unsigned int)CMenuBand::IsMenuMessage(this, &Msg) )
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
        v19 = *((_QWORD *)this + 16);
        if ( v19 )
        {
          a2->lParam = (unsigned __int16)SendMessageW(*(HWND *)(v19 + 16), 0x419u, *((int *)this + 10), 0LL) | ((unsigned __int64)WORD1(a2->lParam) << 16);
        }
      }
      break;
    case 0x128u:
      v12 = *((_QWORD *)this + 21);
      if ( v12 && WORD1(a2->wParam) == 2 )
      {
        *(_DWORD *)(v12 + 12) = LOWORD(a2->wParam) == 2;
      }
      break;
    default:
      if ( message == g_nMBActivate )
      {
        CMenuBand::_OnActivate((CMenuBandState **)v4, a2);
      }
      v9 = *((_QWORD *)this + 21);
      if ( v9 && *(_QWORD *)(v9 + 32) )
      {
        v10 = a2->message;
        if ( v10 == g_nMBPopupOpen )
        {
          CMenuBand::QueryService(
            (CMenuBand *)(v4 + 48),
            (struct _GUID *)&SID_SMenuBandBottom,
            &GUID_b722bccb_4e68_101b_a2bc_00aa00404770,
            &v22);
          if ( !v22 )
          {
            break;
          }
          wParam = a2->wParam;
          v14 = LOWORD(a2->lParam) != 0;
          LOWORD(Msg.hwnd) = 3;
          Msg.message = wParam;
          v15 = v14 | 2u;
          if ( !WORD1(a2->lParam) )
          {
            v15 = v14;
          }
          (*(void (__fastcall **)(void *, GUID *, __int64, __int64, tagMSG *, _QWORD))(*(_QWORD *)v22 + 32LL))(
            v22,
            &CLSID_MenuBand,
            6LL,
            v15,
            &Msg,
            0LL);
          (*(void (__fastcall **)(void *))(*(_QWORD *)v22 + 16LL))(v22);
        }
        else if ( v10 == g_nMBDragCancel )
        {
          LODWORD(v21) = 0;
          IUnknown_QueryServiceExec(
            (unsigned __int64)(v4 + 40) & -(__int64)(v4 != 0LL),
            (__int64)&SID_SMenuBandBottom,
            (__int64)&CLSID_MenuBand,
            22LL,
            v21,
            0LL,
            0LL);
        }
        else
        {
          if ( v10 == g_nMBOpenChevronMenu )
          {
            v16 = *((unsigned int *)v4 + 23);
            v17 = *((_QWORD *)v4 + 1);
            Msg.message = a2->wParam;
            LOWORD(Msg.hwnd) = 3;
            IUnknown_Exec(v17, (__int64)&IID_IDeskBand, 3LL, v16, (__int64)&Msg, 0LL);
            *((_DWORD *)v4 + 84) &= ~0x4000000u;
            CMenuBand::_OnExpandChange((CMenuBand *)v4, 2u);
            break;
          }
          if ( v10 != g_nMBFullCancel )
          {
            break;
          }
          CMenuBand::_SubMenuOnSelect((CMenuBand *)v4, 2u);
          CMenuBand::_CancelMode((struct IUnknown **)v4, 1u, v18);
        }
        goto LABEL_42;
      }
      break;
  }
  if ( (int)--*((_DWORD *)v4 + 16) <= 0 )
  {
    (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v4 + 40LL))(v4, 1LL);
  }
  return v7;
}
