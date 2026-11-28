/*
 * XREFs of ?s_MessageHookProc@CManageLibraryDialog@@CA_JH_K_J@Z @ 0x180537EC0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsVK_TABCycler@@YAHPEAUtagMSG@@@Z @ 0x1801DC676 (-IsVK_TABCycler@@YAHPEAUtagMSG@@@Z.c)
 *     ?LaunchMSHelpTopic@@YAJPEBG@Z @ 0x1802AA06C (-LaunchMSHelpTopic@@YAJPEBG@Z.c)
 *     ?GetExplorerBrowser@CExplorerBrowserHost@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180536D7C (-GetExplorerBrowser@CExplorerBrowserHost@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

LRESULT __fastcall CManageLibraryDialog::s_MessageHookProc(int a1, WPARAM a2, struct tagMSG *a3)
{
  __int64 v4; // rdi
  DirectUI::HWNDElement *Value; // rax
  DirectUI::Element *v8; // r14
  int v9; // r12d
  HWND hwnd; // rbx
  HWND v11; // rax
  WPARAM v12; // r15
  LPARAM lParam; // rbx
  struct HGADGET__ *DisplayNode; // rax
  __int64 v15; // rcx
  HWND v16; // rbx
  HWND v17; // rax
  unsigned __int64 v18; // rax
  __int64 v19; // rcx
  int ExplorerBrowser; // ebx
  SHORT KeyState; // ax
  bool v22; // sf
  int v23; // eax
  DirectUI::Element *v24; // rcx
  WPARAM v25; // r8
  int v26; // edx
  HHOOK v27; // rcx
  char v30[8]; // [rsp+38h] [rbp-48h] BYREF
  void *v31; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v32[4]; // [rsp+48h] [rbp-38h] BYREF
  int v33; // [rsp+68h] [rbp-18h]
  char v34; // [rsp+6Ch] [rbp-14h]
  __int64 v35; // [rsp+70h] [rbp-10h] BYREF

  v4 = 0LL;
  v35 = 0LL;
  Value = (DirectUI::HWNDElement *)TlsGetValue(g_tlsManageLibraryDialog);
  v8 = Value;
  if ( !Value )
    return v35;
  if ( a1 )
  {
    v27 = (HHOOK)*((_QWORD *)Value + 89);
    v25 = a2;
    v26 = a1;
    return CallNextHookEx(v27, v26, v25, (LPARAM)a3);
  }
  v9 = 1;
  if ( a3->message - 256 > 9 || (hwnd = a3->hwnd, v11 = DirectUI::HWNDElement::GetHWND(Value), !IsChild(v11, hwnd)) )
  {
LABEL_26:
    v25 = a2;
    v26 = 0;
    v27 = (HHOOK)*((_QWORD *)v8 + 89);
    return CallNextHookEx(v27, v26, v25, (LPARAM)a3);
  }
  v12 = a3->wParam;
  if ( a3->message != 262 )
  {
    if ( v12 == 47 || v12 == 112 )
    {
      LaunchMSHelpTopic(L"mshelp://windows/?id=0c6ccc80-7c10-4cf4-a351-a0321b12fc78");
      v9 = 0;
    }
    if ( !v9 )
      goto LABEL_25;
LABEL_12:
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
                              &v31);
          if ( ExplorerBrowser >= 0 )
          {
            ExplorerBrowser = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v31 + 32LL))(v31);
            if ( !ExplorerBrowser )
            {
              ExplorerBrowser = (*(__int64 (__fastcall **)(void *, struct tagMSG *))(*(_QWORD *)v31 + 40LL))(v31, a3);
              if ( ExplorerBrowser == 1 )
              {
                if ( (unsigned int)IsVK_TABCycler(a3) )
                {
                  ExplorerBrowser = 0;
                  v32[1] = *(_QWORD *)DirectUI::Element::KeyboardNavigate(v30);
                  KeyState = GetKeyState(16);
                  v34 = 1;
                  v22 = KeyState < 0;
                  v32[0] = 0LL;
                  v23 = 9;
                  if ( !v22 )
                    v23 = 11;
                  v24 = (DirectUI::Element *)*((_QWORD *)v8 + 90);
                  v33 = v23;
                  DirectUI::Element::FireEvent(v24, (struct DirectUI::Event *)v32, 1, 0);
                }
              }
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)v31 + 16LL))(v31);
          }
          if ( !ExplorerBrowser )
            goto LABEL_25;
        }
      }
    }
    goto LABEL_26;
  }
  lParam = a3->lParam;
  DisplayNode = DirectUI::Element::GetDisplayNode(v8);
  if ( !(unsigned int)ForwardGadgetMessage(DisplayNode, 262LL, v12, lParam, &v35) )
    goto LABEL_12;
LABEL_25:
  a3->message = 0;
  return v4;
}
