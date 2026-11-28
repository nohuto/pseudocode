/*
 * XREFs of ?TranslateAcceleratorVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z @ 0x180171280
 * Callers:
 *     <none>
 * Callees:
 *     ?_FixupCrossDUIViewFocus@CDUIViewFrame@@AEAAXXZ @ 0x1800BEC74 (-_FixupCrossDUIViewFocus@CDUIViewFrame@@AEAAXXZ.c)
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x1800C1040 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsVK_TABCycler@@YAHPEAUtagMSG@@@Z @ 0x180178590 (-IsVK_TABCycler@@YAHPEAUtagMSG@@@Z.c)
 *     ?TranslateAcceleratorGlobalVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z @ 0x180425610 (-TranslateAcceleratorGlobalVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z.c)
 *     ?Navigate@CHWNDView@@QEAAHPEAUtagMSG@@@Z @ 0x18048FBFC (-Navigate@CHWNDView@@QEAAHPEAUtagMSG@@@Z.c)
 */

__int64 __fastcall CDUIViewFrame::TranslateAcceleratorVF(CDUIViewFrame *this, struct tagMSG *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rcx
  int v7; // eax
  struct DirectUI::Element *v8; // rcx
  HWND hwnd; // rbx
  HWND v10; // rax
  BOOL v11; // ebx
  HWND Focus; // rax
  __int64 v13; // rcx
  __int64 v15[2]; // [rsp+20h] [rbp-28h] BYREF

  v4 = 1;
  if ( *((_DWORD *)this + 72) )
  {
    if ( a2->message - 256 <= 9 )
    {
      v7 = IsVK_TABCycler(a2);
      v8 = (struct DirectUI::Element *)*((_QWORD *)this + 13);
      LODWORD(v15[0]) = 1;
      v15[1] = (__int64)a2;
      if ( v7 )
      {
        DUI_WalkIUnknownElements(v8, (void (__fastcall *)(char *, __int64))DUI_TranslateAcceleratorIO, (__int64)v15);
        v4 = v15[0];
        if ( LODWORD(v15[0]) && (unsigned int)CHWNDView::Navigate(*((CHWNDView **)this + 13), a2) )
        {
          CDUIViewFrame::_FixupCrossDUIViewFocus((struct IUnknown **)this - 2);
          return 0;
        }
      }
      else
      {
        DUI_WalkIUnknownElements(v8, (void (__fastcall *)(char *, __int64))DUI_TranslateAcceleratorIO, (__int64)v15);
        v4 = v15[0];
      }
      if ( v4 == 1 )
      {
        hwnd = a2->hwnd;
        v10 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 13) + 360LL))(*((_QWORD *)this + 13));
        v11 = IsChild(v10, hwnd) && !IsChild(*((HWND *)this + 15), a2->hwnd);
        if ( !(unsigned int)IsVK_TABCycler(a2) )
        {
          if ( v11 )
          {
            Focus = GetFocus();
            if ( !(unsigned int)SHIsChildOrSelf(*((_QWORD *)this + 9), Focus) )
              return (unsigned int)CDUIViewFrame::TranslateAcceleratorGlobalVF(this, a2);
          }
        }
        if ( (v13 = *((_QWORD *)this + 14)) == 0 )
          return (unsigned int)CDUIViewFrame::TranslateAcceleratorGlobalVF(this, a2);
        v4 = (*(__int64 (__fastcall **)(__int64, struct tagMSG *))(*(_QWORD *)v13 + 40LL))(v13, a2);
        if ( v4 == 1 )
          return (unsigned int)CDUIViewFrame::TranslateAcceleratorGlobalVF(this, a2);
      }
    }
  }
  else
  {
    v5 = *((_QWORD *)this + 14);
    if ( v5 )
      return (unsigned int)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 40LL))(v5);
  }
  return v4;
}
