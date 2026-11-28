/*
 * XREFs of ?_DoPopupMenu@CInfoBar@@AEAAJXZ @ 0x180520B48
 * Callers:
 *     ?OnEvent@CInfoBar@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180520740 (-OnEvent@CInfoBar@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x1800188BC (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z @ 0x1800D4068 (-IsBiDiLocalizedSystemEx@@YAHPEAG@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z @ 0x180642494 (-DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z.c)
 */

__int64 __fastcall CInfoBar::_DoPopupMenu(CInfoBar *this)
{
  int ElementRootHWND; // edi
  LONG left; // esi
  LONG top; // r14d
  unsigned __int16 *v5; // rcx
  BOOL v6; // eax
  UINT v7; // ebx
  int v8; // eax
  HWND v9; // r12
  unsigned int v10; // edx
  unsigned __int16 *v12; // [rsp+30h] [rbp-40h]
  HWND hwnd; // [rsp+38h] [rbp-38h] BYREF
  HMENU hMenu; // [rsp+40h] [rbp-30h] BYREF
  tagPOINT Point; // [rsp+48h] [rbp-28h] BYREF
  RECT rc; // [rsp+50h] [rbp-20h] BYREF

  ElementRootHWND = 0;
  if ( (*(int (__fastcall **)(_QWORD, HMENU *))(**((_QWORD **)this + 27) + 40LL))(*((_QWORD *)this + 27), &hMenu) >= 0 )
  {
    ElementRootHWND = DUI_GetElementRootHWND(this, &hwnd);
    if ( ElementRootHWND >= 0 )
    {
      ElementRootHWND = DUI_GetElementScreenBounds(this, (LPPOINT)&rc);
      if ( ElementRootHWND >= 0 )
      {
        left = rc.left;
        top = rc.top;
        v12 = *(unsigned __int16 **)&rc.left;
        if ( GetCursorPos(&Point) )
        {
          v6 = PtInRect(&rc, Point);
          v5 = v12;
          if ( v6 )
            v5 = (unsigned __int16 *)Point;
          left = (int)v5;
          top = HIDWORD(v5);
        }
        v7 = 386;
        v8 = IsBiDiLocalizedSystemEx(v5);
        v9 = hwnd;
        if ( v8 )
          v7 = 33154;
        v10 = TrackPopupMenuEx(hMenu, v7, left, top, hwnd, 0LL);
        if ( v10 )
          ElementRootHWND = (*(__int64 (__fastcall **)(_QWORD, HWND, _QWORD))(**((_QWORD **)this + 27) + 48LL))(
                              *((_QWORD *)this + 27),
                              v9,
                              v10);
      }
    }
    DestroyMenu(hMenu);
  }
  return (unsigned int)ElementRootHWND;
}
