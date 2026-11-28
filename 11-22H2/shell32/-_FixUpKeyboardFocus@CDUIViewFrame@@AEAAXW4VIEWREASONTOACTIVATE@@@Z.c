/*
 * XREFs of ?_FixUpKeyboardFocus@CDUIViewFrame@@AEAAXW4VIEWREASONTOACTIVATE@@@Z @ 0x180008418
 * Callers:
 *     ?_PerformPendingActivate@CDUIViewFrame@@AEAAJW4VIEWREASONTOACTIVATE@@@Z @ 0x180008570 (-_PerformPendingActivate@CDUIViewFrame@@AEAAJW4VIEWREASONTOACTIVATE@@@Z.c)
 * Callees:
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x1800081D0 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 *     ?_SetFocusToFirstTabStopElement@CDUIViewFrame@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1800084A8 (-_SetFocusToFirstTabStopElement@CDUIViewFrame@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CDUIViewFrame::_FixUpKeyboardFocus(struct DirectUI::Element **a1, int a2)
{
  struct DirectUI::Element *v4; // rdx
  unsigned int v5; // esi
  __int64 v6; // rcx
  DirectUI::Element *v7; // rcx
  __int64 v8; // rax
  _QWORD v9[4]; // [rsp+30h] [rbp-48h] BYREF
  int v10; // [rsp+50h] [rbp-28h]
  char v11; // [rsp+54h] [rbp-24h]
  __int64 v12; // [rsp+58h] [rbp-20h] BYREF

  if ( a2 )
  {
    v5 = 3;
    if ( a2 == 3 )
    {
      v6 = *(_QWORD *)DirectUI::Element::KeyboardNavigate(&v12);
      v9[0] = 0LL;
      v9[1] = v6;
      v7 = a1[19];
      v11 = 1;
      v10 = 9;
      DirectUI::Element::FireEvent(v7, (struct DirectUI::Event *)v9, 1, 0);
    }
    else
    {
      DirectUI::NavReference::Init((DirectUI::NavReference *)v9, a1[16], 0LL);
      if ( a2 != 1 )
        v5 = 1;
      v8 = (*(__int64 (__fastcall **)(struct DirectUI::Element *, _QWORD, _QWORD, _QWORD *, int))(*(_QWORD *)a1[16]
                                                                                                + 152LL))(
             a1[16],
             0LL,
             v5,
             v9,
             1);
      if ( v8 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 168LL))(v8);
    }
  }
  else
  {
    LODWORD(v12) = 0;
    DUI_WalkIUnknownElements(
      a1[16],
      (void (__fastcall *)(char *, __int64))CDUIViewFrame::_SeeIfUnknownWantsFocus,
      (__int64)&v12);
    if ( !(_DWORD)v12 )
    {
      v4 = a1[19];
      if ( !v4 )
        v4 = a1[16];
      CDUIViewFrame::_SetFocusToFirstTabStopElement((CDUIViewFrame *)a1, v4);
    }
  }
}
