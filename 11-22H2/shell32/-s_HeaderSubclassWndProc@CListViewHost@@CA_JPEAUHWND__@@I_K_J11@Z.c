/*
 * XREFs of ?s_HeaderSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1800CA550
 * Callers:
 *     <none>
 * Callees:
 *     _GetProcFromComCtl32 @ 0x18008E804 (_GetProcFromComCtl32.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsVK_TABCycler@@YAHPEAUtagMSG@@@Z @ 0x1801DC676 (-IsVK_TABCycler@@YAHPEAUtagMSG@@@Z.c)
 *     ??_ECListViewHost@@EEAAPEAXI@Z @ 0x18055F6F0 (--_ECListViewHost@@EEAAPEAXI@Z.c)
 */

LRESULT __fastcall CListViewHost::s_HeaderSubclassWndProc(
        HWND hWnd,
        UINT uMsg,
        WPARAM wParam,
        LPARAM lParam,
        UINT_PTR uIdSubclass,
        DWORD_PTR dwRefData)
{
  __int64 v6; // rbx
  __int64 (__fastcall *v11)(HWND, _QWORD, WPARAM, LPARAM); // rax
  unsigned __int64 v12; // rax
  HWND v14; // rcx
  struct tagMSG v15; // [rsp+30h] [rbp-48h] BYREF

  v6 = 0LL;
  if ( dwRefData )
  {
    _InterlockedIncrement((volatile signed __int32 *)(dwRefData + 144));
    if ( uMsg == 256
      && (v15.hwnd = hWnd,
          v15.message = 256,
          *(_OWORD *)&v15.time = 0LL,
          v15.wParam = wParam,
          v15.lParam = lParam,
          (unsigned int)IsVK_TABCycler(&v15)) )
    {
      if ( SetFocus(*(HWND *)(dwRefData + 856)) && GetFocus() == *(HWND *)(dwRefData + 856) && GetKeyState(16) >= 0 )
      {
        v14 = *(HWND *)(dwRefData + 856);
        *(_DWORD *)(dwRefData + 908) = 1;
        SendMessageW(v14, 0x100u, wParam, lParam);
        *(_DWORD *)(dwRefData + 908) = 0;
      }
    }
    else
    {
      v11 = (__int64 (__fastcall *)(HWND, _QWORD, WPARAM, LPARAM))qword_180824BF0;
      if ( qword_180824BF0 == (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))-1LL )
      {
        GetProcFromComCtl32((FARPROC *)&qword_180824BF0, (const CHAR *)0x19D);
        v11 = (__int64 (__fastcall *)(HWND, _QWORD, WPARAM, LPARAM))qword_180824BF0;
      }
      if ( v11 )
        v6 = v11(hWnd, uMsg, wParam, lParam);
    }
    v12 = v6 & 0xFFFFFFFFFFFFFFFDuLL;
    if ( uMsg != 135 )
      v12 = v6;
    v6 = v12;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(dwRefData + 144), 0xFFFFFFFF) == 1 )
      CListViewHost::`vector deleting destructor'((CListViewHost *)dwRefData, 1u);
  }
  return v6;
}
