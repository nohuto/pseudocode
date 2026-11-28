/*
 * XREFs of ?s_MessageHookProc@CManageLibraryDialog@@CA_JH_K_J@Z @ 0x1804A49D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsVK_TABCycler@@YAHPEAUtagMSG@@@Z @ 0x180178590 (-IsVK_TABCycler@@YAHPEAUtagMSG@@@Z.c)
 *     ?LaunchMSHelpTopic@@YAJPEBG@Z @ 0x18022B768 (-LaunchMSHelpTopic@@YAJPEBG@Z.c)
 *     ?GetExplorerBrowser@CExplorerBrowserHost@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804A3A5C (-GetExplorerBrowser@CExplorerBrowserHost@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

LRESULT __fastcall CManageLibraryDialog::s_MessageHookProc(int a1, void *a2, struct tagMSG *a3)
{
  __int64 v4; // rsi
  void *v6; // rdi
  DirectUI::HWNDElement *Value; // rax
  DirectUI::Element *v8; // r15
  int v9; // r13d
  HWND hwnd; // rbx
  HWND v11; // rax
  LPARAM lParam; // rbx
  WPARAM wParam; // rdi
  struct HGADGET__ *DisplayNode; // rax
  __int64 v15; // rcx
  HWND v16; // rbx
  HWND v17; // rax
  unsigned __int64 v18; // rax
  __int64 v19; // rcx
  int ExplorerBrowser; // ebx
  SHORT KeyState; // ax
  DirectUI::Element *v22; // rcx
  HHOOK v23; // rcx
  int v24; // edx
  char v26[8]; // [rsp+30h] [rbp-50h] BYREF
  void *v27; // [rsp+38h] [rbp-48h] BYREF
  _QWORD v28[4]; // [rsp+40h] [rbp-40h] BYREF
  int v29; // [rsp+60h] [rbp-20h]
  char v30; // [rsp+64h] [rbp-1Ch]
  __int64 v31; // [rsp+68h] [rbp-18h] BYREF

  v27 = a2;
  v4 = 0LL;
  v31 = 0LL;
  v6 = a2;
  Value = (DirectUI::HWNDElement *)TlsGetValue(g_tlsManageLibraryDialog);
  v8 = Value;
  if ( !Value )
    return v31;
  if ( a1 )
  {
    v23 = (HHOOK)*((_QWORD *)Value + 89);
    v24 = a1;
    return CallNextHookEx(v23, v24, (WPARAM)v6, (LPARAM)a3);
  }
  v9 = 9;
  if ( a3->message - 256 > 9 || (hwnd = a3->hwnd, v11 = DirectUI::HWNDElement::GetHWND(Value), !IsChild(v11, hwnd)) )
  {
LABEL_25:
    v23 = (HHOOK)*((_QWORD *)v8 + 89);
    v24 = 0;
    return CallNextHookEx(v23, v24, (WPARAM)v6, (LPARAM)a3);
  }
  if ( a3->message == 262 )
  {
    lParam = a3->lParam;
    wParam = a3->wParam;
    DisplayNode = DirectUI::Element::GetDisplayNode(v8);
    if ( (unsigned int)ForwardGadgetMessage(DisplayNode, 262LL, wParam, lParam, &v31) )
      goto LABEL_24;
    v6 = v27;
    goto LABEL_11;
  }
  if ( a3->wParam != 47 && a3->wParam != 112 )
  {
LABEL_11:
    v15 = *((_QWORD *)v8 + 90);
    if ( v15 )
    {
      v16 = a3->hwnd;
      v17 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 360LL))(v15);
      if ( IsChild(v17, v16) )
      {
        v18 = a3->wParam;
        if ( v18 > 0x28 || (v19 = 0x14000002000LL, !_bittest64(&v19, v18)) )
        {
          ExplorerBrowser = CExplorerBrowserHost::GetExplorerBrowser(
                              *((CExplorerBrowserHost **)v8 + 90),
                              &GUID_68284faa_6a48_11d0_8c78_00c04fd918b4,
                              &v27);
          if ( ExplorerBrowser >= 0 )
          {
            ExplorerBrowser = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v27 + 32LL))(v27);
            if ( !ExplorerBrowser )
            {
              ExplorerBrowser = (*(__int64 (__fastcall **)(void *, struct tagMSG *))(*(_QWORD *)v27 + 40LL))(v27, a3);
              if ( ExplorerBrowser == 1 )
              {
                if ( (unsigned int)IsVK_TABCycler(a3) )
                {
                  ExplorerBrowser = 0;
                  v28[1] = *(_QWORD *)DirectUI::Element::KeyboardNavigate(v26);
                  KeyState = GetKeyState(16);
                  v30 = 1;
                  v28[0] = 0LL;
                  if ( KeyState >= 0 )
                    v9 = 11;
                  v22 = (DirectUI::Element *)*((_QWORD *)v8 + 90);
                  v29 = v9;
                  DirectUI::Element::FireEvent(v22, (struct DirectUI::Event *)v28, 1, 0);
                }
              }
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)v27 + 16LL))(v27);
          }
          if ( !ExplorerBrowser )
            goto LABEL_24;
        }
      }
    }
    goto LABEL_25;
  }
  LaunchMSHelpTopic(L"mshelp://windows/?id=0c6ccc80-7c10-4cf4-a351-a0321b12fc78");
LABEL_24:
  a3->message = 0;
  return v4;
}
