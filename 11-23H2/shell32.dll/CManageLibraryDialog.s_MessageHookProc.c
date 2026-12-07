/*
 * XREFs of ?s_MessageHookProc@CManageLibraryDialog@@CA_JH_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetExplorerBrowser@CExplorerBrowserHost@@QEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?IsVK_TABCycler@@YAHPEAUtagMSG@@@Z
 *     ?LaunchMSHelpTopic@@YAJPEBG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

LRESULT __fastcall CManageLibraryDialog::s_MessageHookProc(int code, WPARAM wParam, struct tagMSG *lParam)
{
  __int64 v4; // rdi
  LPVOID Value; // rax
  __int64 v8; // r14
  int v9; // r12d
  HWND hwnd; // rbx
  HWND v11; // rax
  __int64 v12; // r15
  __int64 v13; // rbx
  __int64 DisplayNode; // rax
  __int64 v15; // rcx
  HWND v16; // rbx
  HWND v17; // rax
  unsigned __int64 v18; // rax
  __int64 v19; // rcx
  int ExplorerBrowser; // ebx
  SHORT KeyState; // ax
  bool v22; // sf
  __int64 v23; // r8
  int v24; // eax
  __int64 v25; // rcx
  WPARAM v26; // r8
  int v27; // edx
  HHOOK v28; // rcx
  _BYTE v31[8]; // [rsp+38h] [rbp-48h] BYREF
  void *v32; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v33[4]; // [rsp+48h] [rbp-38h] BYREF
  int v34; // [rsp+68h] [rbp-18h]
  char v35; // [rsp+6Ch] [rbp-14h]
  __int64 v36; // [rsp+70h] [rbp-10h] BYREF

  v4 = 0LL;
  v36 = 0LL;
  Value = TlsGetValue(g_tlsManageLibraryDialog);
  v8 = (__int64)Value;
  if ( !Value )
  {
    return v36;
  }
  if ( code )
  {
    v28 = (HHOOK)*((_QWORD *)Value + 89);
    v26 = wParam;
    v27 = code;
    return CallNextHookEx(v28, v27, v26, (LPARAM)lParam);
  }
  v9 = 1;
  if ( lParam->message - 256 > 9
    || (hwnd = lParam->hwnd, v11 = (HWND)DirectUI::HWNDElement::GetHWND((__int64)Value), !IsChild(v11, hwnd)) )
  {
LABEL_26:
    v26 = wParam;
    v27 = 0;
    v28 = *(HHOOK *)(v8 + 712);
    return CallNextHookEx(v28, v27, v26, (LPARAM)lParam);
  }
  v12 = lParam->wParam;
  if ( lParam->message != 262 )
  {
    if ( v12 == 47 || v12 == 112 )
    {
      LaunchMSHelpTopic(L"mshelp://windows/?id=0c6ccc80-7c10-4cf4-a351-a0321b12fc78");
      v9 = 0;
    }
    if ( !v9 )
    {
      goto LABEL_25;
    }
LABEL_12:
    v15 = *(_QWORD *)(v8 + 720);
    if ( v15 )
    {
      v16 = lParam->hwnd;
      v17 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 360LL))(v15);
      if ( IsChild(v17, v16) )
      {
        v18 = lParam->wParam;
        if ( v18 > 0x28 || (v19 = 0x14000002000LL, !_bittest64(&v19, v18)) )
        {
          ExplorerBrowser = CExplorerBrowserHost::GetExplorerBrowser(
                              *(CExplorerBrowserHost **)(v8 + 720),
                              &GUID_68284faa_6a48_11d0_8c78_00c04fd918b4,
                              &v32);
          if ( ExplorerBrowser >= 0 )
          {
            ExplorerBrowser = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v32 + 32LL))(v32);
            if ( !ExplorerBrowser )
            {
              ExplorerBrowser = (*(__int64 (__fastcall **)(void *, struct tagMSG *))(*(_QWORD *)v32 + 40LL))(
                                  v32,
                                  lParam);
              if ( ExplorerBrowser == 1 )
              {
                if ( (unsigned int)IsVK_TABCycler(lParam) )
                {
                  ExplorerBrowser = 0;
                  v33[1] = *(_QWORD *)DirectUI::Element::KeyboardNavigate((__int64)v31);
                  KeyState = GetKeyState(16);
                  v35 = 1;
                  v22 = KeyState < 0;
                  v33[0] = 0LL;
                  LOBYTE(v23) = 1;
                  v24 = 9;
                  if ( !v22 )
                  {
                    v24 = 11;
                  }
                  v25 = *(_QWORD *)(v8 + 720);
                  v34 = v24;
                  DirectUI::Element::FireEvent(v25, (__int64)v33, v23, 0LL);
                }
              }
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)v32 + 16LL))(v32);
          }
          if ( !ExplorerBrowser )
          {
            goto LABEL_25;
          }
        }
      }
    }
    goto LABEL_26;
  }
  v13 = lParam->lParam;
  DisplayNode = DirectUI::Element::GetDisplayNode(v8);
  if ( !(unsigned int)ForwardGadgetMessage(DisplayNode, 262LL, v12, v13, (__int64)&v36) )
  {
    goto LABEL_12;
  }
LABEL_25:
  lParam->message = 0;
  return v4;
}
