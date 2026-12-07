/*
 * XREFs of ?GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_DismissMenu@CMBMsgFilter@@QEAAXPEAUHWND__@@H@Z
 *     ?_GetBottomMostSelected@CMBMsgFilter@@QEAAPEAVCMenuBand@@XZ
 *     ?_GetTopPtr@CMBMsgFilter@@QEAAPEAVCMenuBand@@XZ
 *     ?_GetWindowOwnerPtr@CMBMsgFilter@@QEAAPEAVCMenuBand@@PEAUHWND__@@@Z
 *     ?_HandleMouseMsgs@CMBMsgFilter@@QEAA_JPEAUtagMSG@@H@Z
 *     ?Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z
 *     ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ
 *     ?GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z
 *     ?Release@CToolBand@@UEAAKXZ
 *     __security_check_cookie
 */

LRESULT __fastcall CMBMsgFilter::GetMsgHook(int code, WPARAM wParam, LPARAM lParam)
{
  unsigned int v6; // ebp
  struct CMBMsgFilter *MessageFilter; // rdi
  int v8; // eax
  int v9; // ecx
  CMenuBand *v10; // rcx
  __int64 MsgFilterCB; // rax
  struct CMenuBand *v13; // rax
  struct CMenuBand *WindowOwnerPtr; // rax
  unsigned int v15; // r9d
  struct CMenuBand *TopPtr; // rax
  CMBMsgFilter *v17; // rcx
  CToolBand *v18; // rsi
  struct CMenuBand *BottomMostSelected; // rax
  CMenuBand *v20; // rsi
  __int64 v21; // rsi
  CMenuBand *v22; // rax
  CToolBand *v23; // r14
  struct tagVARIANT v24; // [rsp+30h] [rbp-58h] BYREF

  v6 = wParam == 1;
  MessageFilter = GetMessageFilter();
  v8 = *((_DWORD *)MessageFilter + 130);
  if ( (v8 & 0x10) == 0 )
  {
    return CallNextHookEx(*(HHOOK *)MessageFilter, code, wParam, lParam);
  }
  v9 = *(_DWORD *)(lParam + 8);
  if ( v9 == 262 )
  {
    if ( (v8 & 8) == 0 )
    {
      return CallNextHookEx(*(HHOOK *)MessageFilter, code, wParam, lParam);
    }
    v10 = (CMenuBand *)*((_QWORD *)MessageFilter + 67);
    if ( !v10 )
    {
      return CallNextHookEx(*(HHOOK *)MessageFilter, code, wParam, lParam);
    }
    goto LABEL_33;
  }
  if ( (v8 & 2) == 0 || code || !v9 )
  {
    return CallNextHookEx(*(HHOOK *)MessageFilter, code, wParam, lParam);
  }
  if ( v9 != 16 && v9 != 256 && v9 != 257 && v9 != 258 && v9 != 260 )
  {
    if ( wParam == 1 && (unsigned int)(v9 - 512) <= 0xE )
    {
      MsgFilterCB = CMBMsgFilter::_HandleMouseMsgs(MessageFilter, (struct tagMSG *)lParam, v6);
LABEL_34:
      v21 = MsgFilterCB;
      goto LABEL_37;
    }
    if ( v9 != g_nMBPopupOpen )
    {
      if ( v9 == g_nMBExecute )
      {
        WindowOwnerPtr = CMBMsgFilter::_GetWindowOwnerPtr(MessageFilter, *(HWND *)lParam);
        if ( WindowOwnerPtr )
        {
          v15 = *(_DWORD *)(lParam + 16);
          v24.vt = 0x4000;
          v24.llVal = *(_QWORD *)lParam;
          CMenuBand::Exec((struct CMenuBand *)((char *)WindowOwnerPtr + 40), &CLSID_MenuBand, 24LL, v15, &v24, 0LL);
        }
      }
      return CallNextHookEx(*(HHOOK *)MessageFilter, code, wParam, lParam);
    }
    v13 = CMBMsgFilter::_GetWindowOwnerPtr(MessageFilter, *(HWND *)lParam);
    if ( v13 )
    {
      v10 = v13;
LABEL_33:
      MsgFilterCB = CMenuBand::GetMsgFilterCB(v10, (struct tagMSG *)lParam, (const struct _GUID *)v6);
      goto LABEL_34;
    }
    return CallNextHookEx(*(HHOOK *)MessageFilter, code, wParam, lParam);
  }
  if ( *(_QWORD *)(lParam + 16) == 121LL
    && GetKeyState(16) < 0
    && !CMBMsgFilter::_GetWindowOwnerPtr(MessageFilter, *(HWND *)lParam) )
  {
    TopPtr = CMBMsgFilter::_GetTopPtr(MessageFilter);
    v18 = TopPtr;
    if ( TopPtr )
    {
      if ( !*((_QWORD *)TopPtr + 26) )
      {
        CMBMsgFilter::_DismissMenu(v17, *(HWND *)lParam);
      }
      CToolBand::Release(v18);
    }
  }
  BottomMostSelected = CMBMsgFilter::_GetBottomMostSelected(MessageFilter);
  v20 = BottomMostSelected;
  if ( BottomMostSelected
    && !(unsigned int)IUnknown_Exec((__int64)BottomMostSelected + 104, (__int64)&CLSID_MenuBand, 25LL, 0LL, 0LL, 0LL) )
  {
    v10 = v20;
    goto LABEL_33;
  }
  v22 = CMBMsgFilter::_GetTopPtr(MessageFilter);
  v23 = v22;
  if ( !v22 )
  {
    return CallNextHookEx(*(HHOOK *)MessageFilter, code, wParam, lParam);
  }
  v21 = CMenuBand::GetMsgFilterCB(v22, (struct tagMSG *)lParam, (const struct _GUID *)v6);
  CToolBand::Release(v23);
LABEL_37:
  if ( !v21 )
  {
    return CallNextHookEx(*(HHOOK *)MessageFilter, code, wParam, lParam);
  }
  return 0LL;
}
