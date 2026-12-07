/*
 * XREFs of ?_FixUpKeyboardFocus@CDUIViewFrame@@AEAAXW4VIEWREASONTOACTIVATE@@@Z
 * Callers:
 *     ?_PerformPendingActivate@CDUIViewFrame@@AEAAJW4VIEWREASONTOACTIVATE@@@Z
 * Callees:
 *     ?_SetFocusToFirstTabStopElement@CDUIViewFrame@@AEAAXPEAVElement@DirectUI@@@Z
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CDUIViewFrame::_FixUpKeyboardFocus(__int64 *a1, int a2)
{
  struct DirectUI::Element *v4; // rdx
  unsigned int v5; // esi
  __int64 *v6; // rax
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rax
  _QWORD v11[4]; // [rsp+30h] [rbp-48h] BYREF
  int v12; // [rsp+50h] [rbp-28h]
  char v13; // [rsp+54h] [rbp-24h]
  __int64 v14; // [rsp+58h] [rbp-20h] BYREF

  if ( a2 )
  {
    v5 = 3;
    if ( a2 == 3 )
    {
      v6 = (__int64 *)DirectUI::Element::KeyboardNavigate((__int64)&v14);
      LOBYTE(v7) = 1;
      v8 = *v6;
      v11[0] = 0LL;
      v11[1] = v8;
      v9 = a1[19];
      v13 = 1;
      v12 = 9;
      DirectUI::Element::FireEvent(v9, (__int64)v11, v7, 0LL);
    }
    else
    {
      DirectUI::NavReference::Init((__int64)v11, a1[16], 0LL);
      if ( a2 != 1 )
      {
        v5 = 1;
      }
      v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD *, int))(*(_QWORD *)a1[16] + 152LL))(
              a1[16],
              0LL,
              v5,
              v11,
              1);
      if ( v10 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 168LL))(v10);
      }
    }
  }
  else
  {
    LODWORD(v14) = 0;
    DUI_WalkIUnknownElements(
      (struct DirectUI::Element *)a1[16],
      (void (__fastcall *)(char *, __int64))CDUIViewFrame::_SeeIfUnknownWantsFocus,
      (__int64)&v14);
    if ( !(_DWORD)v14 )
    {
      v4 = (struct DirectUI::Element *)a1[19];
      if ( !v4 )
      {
        v4 = (struct DirectUI::Element *)a1[16];
      }
      CDUIViewFrame::_SetFocusToFirstTabStopElement((CDUIViewFrame *)a1, v4);
    }
  }
}
