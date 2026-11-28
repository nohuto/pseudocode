/*
 * XREFs of ?GetHotZone@CDisplayElement@@QEAAXHPEAUtagRECT@@@Z @ 0x180521E3C
 * Callers:
 *     ?OnInput@CMetadataElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x18050F180 (-OnInput@CMetadataElement@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x1800188BC (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CDisplayElement::GetHotZone(CDisplayElement *this, __int64 a2, struct tagRECT *a3)
{
  struct HGADGET__ *DisplayNode; // rax
  HWND hWnd; // [rsp+30h] [rbp-28h] BYREF
  tagRECT Rect; // [rsp+38h] [rbp-20h] BYREF

  DisplayNode = DirectUI::Element::GetDisplayNode(this);
  GetGadgetRect(DisplayNode, a3, 4LL);
  if ( *((_QWORD *)this + 28) )
  {
    if ( (int)DUI_GetElementRootHWND(this, &hWnd) >= 0 )
    {
      GetClientRect(hWnd, &Rect);
      (*(void (__fastcall **)(_QWORD, HWND, struct tagRECT *, tagRECT *, int))(**((_QWORD **)this + 28) + 80LL))(
        *((_QWORD *)this + 28),
        hWnd,
        a3,
        &Rect,
        2);
    }
  }
}
