/*
 * XREFs of ?_ShowViewSlider@ViewControl@@AEAAJPEAVElement@DirectUI@@@Z @ 0x180433850
 * Callers:
 *     ?OnInput@ViewControl@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x180430650 (-OnInput@ViewControl@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 *     ?_DoAction@ViewControl@@AEAAXH@Z @ 0x18043219C (-_DoAction@ViewControl@@AEAAXH@Z.c)
 * Callees:
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x18005E5D4 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Show@CViewSlider@@QEAAXPEAUIFolderView2@@PEBUtagRECT@@PEAUHWND__@@@Z @ 0x180430F00 (-Show@CViewSlider@@QEAAXPEAUIFolderView2@@PEBUtagRECT@@PEAUHWND__@@@Z.c)
 *     ?DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z @ 0x180593694 (-DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z.c)
 */

__int64 __fastcall ViewControl::_ShowViewSlider(ViewControl *this, struct DirectUI::Element *a2)
{
  HRESULT ElementScreenBounds; // ebx
  HWND v5; // rax
  HWND v6; // r9
  HWND v8[2]; // [rsp+20h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+30h] [rbp-28h] BYREF
  struct tagRECT Points; // [rsp+38h] [rbp-20h] BYREF

  ElementScreenBounds = IUnknown_QueryService(
                          *((IUnknown **)this + 27),
                          &IID_IFolderView,
                          &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
                          &ppvOut);
  if ( ElementScreenBounds >= 0 )
  {
    ElementScreenBounds = DUI_GetElementScreenBounds(a2, (LPPOINT)&Points);
    if ( ElementScreenBounds >= 0 )
    {
      ElementScreenBounds = DUI_GetElementRootHWND(a2, v8);
      if ( ElementScreenBounds >= 0 )
      {
        ElementScreenBounds = -2147024882;
        v5 = (HWND)operator new(0x118uLL);
        v8[1] = v5;
        if ( v5 )
        {
          *((_DWORD *)v5 + 51) = 0;
          *((_QWORD *)v5 + 31) = 0LL;
          *((_QWORD *)v5 + 2) = 0LL;
          *((_QWORD *)v5 + 34) = 0LL;
          *(_QWORD *)v5 = &CViewSlider::`vftable';
          *((_DWORD *)v5 + 2) = 1;
        }
        *((_QWORD *)this + 35) = v5;
        if ( v5 )
        {
          v6 = v8[0];
          *((_QWORD *)v5 + 33) = this;
          CViewSlider::Show(*((CViewSlider **)this + 35), (struct IFolderView2 *)ppvOut, &Points, v6);
        }
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)ElementScreenBounds;
}
