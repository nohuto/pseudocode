/*
 * XREFs of ?TranslateAcceleratorVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z @ 0x1801C9B50
 * Callers:
 *     <none>
 * Callees:
 *     ?_FixupCrossDUIViewFocus@CDUIViewFrame@@AEAAXXZ @ 0x18001ADF8 (-_FixupCrossDUIViewFocus@CDUIViewFrame@@AEAAXXZ.c)
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x18001B010 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?TranslateAcceleratorGlobalVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z @ 0x1801C9980 (-TranslateAcceleratorGlobalVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z.c)
 *     ?IsVK_TABCycler@@YAHPEAUtagMSG@@@Z @ 0x1801DCAE6 (-IsVK_TABCycler@@YAHPEAUtagMSG@@@Z.c)
 *     ?_TryDetailsPanePreFilterMessage@CDUIViewFrame@@AEAA_NPEAUtagMSG@@@Z @ 0x1804AABF8 (-_TryDetailsPanePreFilterMessage@CDUIViewFrame@@AEAA_NPEAUtagMSG@@@Z.c)
 *     ?Navigate@CHWNDView@@QEAAHPEAUtagMSG@@@Z @ 0x180520D74 (-Navigate@CHWNDView@@QEAAHPEAUtagMSG@@@Z.c)
 */

__int64 __fastcall CDUIViewFrame::TranslateAcceleratorVF(CDUIViewFrame *this, struct tagMSG *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rcx
  struct DirectUI::Element **v8; // r14
  HWND hwnd; // rbx
  HWND v10; // rax
  BOOL v11; // ebx
  HWND Focus; // rax
  __int64 v13; // rcx
  __int64 v14[2]; // [rsp+20h] [rbp-38h] BYREF

  v4 = 1;
  if ( *((_DWORD *)this + 74) )
  {
    if ( a2->message - 256 <= 9 )
    {
      if ( CDUIViewFrame::_TryDetailsPanePreFilterMessage((CDUIViewFrame *)((char *)this - 16), a2) )
        return 0LL;
      LODWORD(v14[0]) = 1;
      v8 = (struct DirectUI::Element **)((char *)this + 112);
      v14[1] = (__int64)a2;
      if ( (unsigned int)IsVK_TABCycler(a2) )
      {
        DUI_WalkIUnknownElements(*v8, (void (__fastcall *)(char *, __int64))DUI_TranslateAcceleratorIO, (__int64)v14);
        v4 = v14[0];
        if ( LODWORD(v14[0]) && (unsigned int)CHWNDView::Navigate(*v8, a2) )
        {
          CDUIViewFrame::_FixupCrossDUIViewFocus((struct IUnknown **)this - 2);
          return 0;
        }
      }
      else
      {
        DUI_WalkIUnknownElements(
          *((struct DirectUI::Element **)this + 14),
          (void (__fastcall *)(char *, __int64))DUI_TranslateAcceleratorIO,
          (__int64)v14);
        v4 = v14[0];
      }
      if ( v4 != 1 )
        return v4;
      hwnd = a2->hwnd;
      v10 = (HWND)(*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)*v8 + 360LL))(*v8);
      v11 = IsChild(v10, hwnd) && !IsChild(*((HWND *)this + 16), a2->hwnd);
      if ( (unsigned int)IsVK_TABCycler(a2)
        || !v11
        || (Focus = GetFocus(), (unsigned int)SHIsChildOrSelf(*((_QWORD *)this + 10), Focus)) )
      {
        v13 = *((_QWORD *)this + 15);
        if ( v13 )
        {
          v4 = (*(__int64 (__fastcall **)(__int64, struct tagMSG *))(*(_QWORD *)v13 + 40LL))(v13, a2);
          if ( v4 != 1 )
            return v4;
        }
      }
      return (unsigned int)CDUIViewFrame::TranslateAcceleratorGlobalVF(this, a2);
    }
  }
  else
  {
    v5 = *((_QWORD *)this + 15);
    if ( v5 )
      return (unsigned int)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 40LL))(v5);
  }
  return v4;
}
