/*
 * XREFs of ?_SetFocusToFirstTabStopElement@CDUIViewFrame@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1800BEB94
 * Callers:
 *     ?_FixUpKeyboardFocus@CDUIViewFrame@@AEAAXW4VIEWREASONTOACTIVATE@@@Z @ 0x1800BEB08 (-_FixUpKeyboardFocus@CDUIViewFrame@@AEAAXW4VIEWREASONTOACTIVATE@@@Z.c)
 * Callees:
 *     ?_FixupCrossDUIViewFocus@CDUIViewFrame@@AEAAXXZ @ 0x1800BEC74 (-_FixupCrossDUIViewFocus@CDUIViewFrame@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CDUIViewFrame::_SetFocusToFirstTabStopElement(CDUIViewFrame *this, struct DirectUI::Element *a2)
{
  __int64 v4; // rax
  HWND v5; // rax
  _BYTE v6[24]; // [rsp+30h] [rbp-28h] BYREF

  if ( a2 == *((struct DirectUI::Element **)this + 18) )
  {
    (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)a2 + 168LL))(a2);
  }
  else
  {
    DirectUI::NavReference::Init((DirectUI::NavReference *)v6, a2, 0LL);
    v4 = (*(__int64 (__fastcall **)(struct DirectUI::Element *, _QWORD, __int64, _BYTE *, int))(*(_QWORD *)a2 + 152LL))(
           a2,
           0LL,
           3LL,
           v6,
           3);
    if ( v4 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 168LL))(v4);
    }
    else
    {
      v5 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 15) + 360LL))(*((_QWORD *)this + 15));
      SetFocus(v5);
    }
  }
  CDUIViewFrame::_FixupCrossDUIViewFocus(this);
}
