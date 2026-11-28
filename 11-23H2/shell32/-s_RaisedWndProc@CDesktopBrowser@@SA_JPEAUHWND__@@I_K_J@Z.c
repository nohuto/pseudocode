/*
 * XREFs of ?s_RaisedWndProc@CDesktopBrowser@@SA_JPEAUHWND__@@I_K_J@Z @ 0x18004BC30
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDesktopBrowser@@IEAA@XZ @ 0x1800B9288 (--1CDesktopBrowser@@IEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_OnDPIChanged@CDesktopBrowser@@IEAAXXZ @ 0x1805CD164 (-_OnDPIChanged@CDesktopBrowser@@IEAAXXZ.c)
 */

LRESULT __fastcall CDesktopBrowser::s_RaisedWndProc(HWND a1, UINT a2, WPARAM a3, LPARAM a4)
{
  LONG_PTR WindowLongPtrW; // rbx
  LRESULT v8; // rsi
  LRESULT v9; // rax

  WindowLongPtrW = GetWindowLongPtrW(a1, 0);
  _InterlockedIncrement((volatile signed __int32 *)(WindowLongPtrW + 140));
  v8 = 0LL;
  switch ( a2 )
  {
    case 2u:
      RemovePropW(*(HWND *)(WindowLongPtrW + 248), L"NonRudeHWND");
      RemovePropW(*(HWND *)(WindowLongPtrW + 248), L"DesktopWindow");
      goto LABEL_10;
    case 5u:
      if ( a3 == 1 )
        ShowWindow(*(HWND *)(WindowLongPtrW + 248), 9);
      goto LABEL_15;
    case 6u:
    case 0x1Cu:
    case 0x47u:
LABEL_15:
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(WindowLongPtrW + 760) + 24LL))(*(_QWORD *)(WindowLongPtrW + 760));
      goto LABEL_12;
  }
  if ( a2 != 736 )
  {
    if ( a2 == 20 || a2 >= 0x400 || a2 == 78 )
    {
      v9 = SendMessageW(*(HWND *)(WindowLongPtrW + 144), a2, a3, a4);
      goto LABEL_11;
    }
LABEL_10:
    v9 = SHDefWindowProc(*(_QWORD *)(WindowLongPtrW + 248), a2, a3, a4);
LABEL_11:
    v8 = v9;
    goto LABEL_12;
  }
  if ( *(_BYTE *)(WindowLongPtrW + 245) )
    CDesktopBrowser::_OnDPIChanged((CDesktopBrowser *)WindowLongPtrW);
LABEL_12:
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(WindowLongPtrW + 140), 0xFFFFFFFF) == 1 )
  {
    CDesktopBrowser::~CDesktopBrowser((CDesktopBrowser *)WindowLongPtrW);
    operator delete((void *)WindowLongPtrW, 0x398uLL);
  }
  return v8;
}
