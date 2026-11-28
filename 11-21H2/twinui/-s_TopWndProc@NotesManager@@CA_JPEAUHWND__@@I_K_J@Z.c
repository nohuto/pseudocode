/*
 * XREFs of ?s_TopWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1802ED180
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18017EE54 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHBRUSH__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1802CA308 (--1-$unique_storage@U-$resource_policy@PEAUHBRUSH__@@P6AHPEAX@Z$1-DeleteObject@@YAH0@ZU-$integra.c)
 *     _anonymous_namespace_::GetDummyBitmap @ 0x1802CCC5C (_anonymous_namespace_--GetDummyBitmap.c)
 *     ?_HandleFocusOnWindowMessage@NotesManager@@CAJ_K_J@Z @ 0x1802E58D8 (-_HandleFocusOnWindowMessage@NotesManager@@CAJ_K_J@Z.c)
 *     ?_HandleMainWindowPositionChanged@NotesManager@@AEAAJXZ @ 0x1802E5AF4 (-_HandleMainWindowPositionChanged@NotesManager@@AEAAJXZ.c)
 *     ?_MoveFocusToLastActiveWindow@NotesManager@@AEAAJXZ @ 0x1802E6D04 (-_MoveFocusToLastActiveWindow@NotesManager@@AEAAJXZ.c)
 *     ?_SetDefaultIconForThumbnail@NotesManager@@AEAAJPEAUHWND__@@@Z @ 0x1802E90AC (-_SetDefaultIconForThumbnail@NotesManager@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_SetIconBitmap@NotesManager@@AEAAJHH@Z @ 0x1802E9630 (-_SetIconBitmap@NotesManager@@AEAAJHH@Z.c)
 *     ?_SetShouldApplicationRestart@NotesManager@@CAJ_N@Z @ 0x1802E98A0 (-_SetShouldApplicationRestart@NotesManager@@CAJ_N@Z.c)
 *     ?_StartCloseApplication@NotesManager@@AEAAJXZ @ 0x1802EB4F0 (-_StartCloseApplication@NotesManager@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
LRESULT __fastcall NotesManager::s_TopWndProc(HWND a1, UINT Msg, HWND hWnd, LONG_PTR *lParam)
{
  LONG_PTR WindowLongPtrW; // rax
  volatile signed __int32 *v9; // rdi
  NotesManager *v10; // rdi
  const char *v12; // r9
  int ShouldApplicationRestart; // eax
  volatile int *v14; // rdx
  int started; // eax
  __int64 v16; // rdx
  int v17; // eax
  int DummyBitmap; // eax
  wil::details::in1diag3 *v19; // rcx
  __int64 v20; // rdx
  HWND v21; // rcx
  signed __int32 v22; // eax
  signed __int32 v23; // ett
  HBITMAP hbmp[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  WindowLongPtrW = GetWindowLongPtrW(a1, 0);
  v9 = (volatile signed __int32 *)WindowLongPtrW;
  switch ( Msg )
  {
    case 0x81u:
      v10 = (NotesManager *)*lParam;
      if ( *lParam )
      {
        SetWindowLongPtrW(a1, 0, *lParam);
        NotesManager::_SetDefaultIconForThumbnail(v10, a1);
      }
      return DefWindowProcW(a1, Msg, (WPARAM)hWnd, (LPARAM)lParam);
    case 0x401u:
      if ( WindowLongPtrW )
      {
        if ( !DestroyWindow(a1) )
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0x1423,
            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v12);
        return 0LL;
      }
      return DefWindowProcW(a1, Msg, (WPARAM)hWnd, (LPARAM)lParam);
    case 0x10u:
      if ( !WindowLongPtrW )
        return DefWindowProcW(a1, Msg, (WPARAM)hWnd, (LPARAM)lParam);
      ShouldApplicationRestart = NotesManager::_SetShouldApplicationRestart(0);
      if ( ShouldApplicationRestart < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1428,
          (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)ShouldApplicationRestart);
      started = NotesManager::_StartCloseApplication((NotesManager *)v9, v14);
      if ( started >= 0 )
        return 0LL;
      v16 = 5161LL;
      goto LABEL_58;
    case 0x11u:
      if ( WindowLongPtrW )
        *(_BYTE *)(WindowLongPtrW + 259) = 1;
      return DefWindowProcW(a1, Msg, (WPARAM)hWnd, (LPARAM)lParam);
    case 0x323u:
      if ( !WindowLongPtrW )
        return DefWindowProcW(a1, Msg, (WPARAM)hWnd, (LPARAM)lParam);
      started = NotesManager::_SetIconBitmap((NotesManager *)WindowLongPtrW, WORD1(lParam), (unsigned __int16)lParam);
      if ( started < 0 )
      {
        v16 = 5170LL;
LABEL_58:
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)v16,
          (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)started);
        return 0LL;
      }
      return 0LL;
    case 0x47u:
      if ( WindowLongPtrW )
      {
        v17 = NotesManager::_HandleMainWindowPositionChanged((HWND *)WindowLongPtrW);
        if ( v17 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1437,
            (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            (const char *)(unsigned int)v17);
      }
      return DefWindowProcW(a1, Msg, (WPARAM)hWnd, (LPARAM)lParam);
    case 0x326u:
      hbmp[0] = 0LL;
      DummyBitmap = anonymous_namespace_::GetDummyBitmap((void **)hbmp);
      v19 = retaddr;
      if ( DummyBitmap >= 0 )
      {
        if ( DummyBitmap )
          goto LABEL_33;
        DummyBitmap = DwmSetIconicLivePreviewBitmap(a1, hbmp[0], 0LL, 1u);
        v19 = retaddr;
        if ( DummyBitmap >= 0 )
          goto LABEL_33;
        v20 = 5183LL;
      }
      else
      {
        v20 = 5180LL;
      }
      wil::details::in1diag3::_Log_Hr(
        v19,
        (void *)v20,
        (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)DummyBitmap);
LABEL_33:
      wil::details::unique_storage<wil::details::resource_policy<HBRUSH__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBRUSH__ *,HBRUSH__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HBRUSH__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBRUSH__ *,HBRUSH__ *,0,std::nullptr_t>>((void **)hbmp);
      return 0LL;
    case 0x112u:
      if ( WindowLongPtrW && hWnd == (HWND)61472 )
      {
        v21 = *(HWND *)(WindowLongPtrW + 208);
        if ( v21 )
          _InterlockedExchange64((volatile __int64 *)(WindowLongPtrW + 248), (__int64)GetLastActivePopup(v21));
        else
          _InterlockedExchange64((volatile __int64 *)(WindowLongPtrW + 248), 0LL);
      }
      return DefWindowProcW(a1, Msg, (WPARAM)hWnd, (LPARAM)lParam);
    case 0x100u:
      if ( !WindowLongPtrW || hWnd != (HWND)9 )
        return DefWindowProcW(a1, Msg, (WPARAM)hWnd, (LPARAM)lParam);
      started = NotesManager::_MoveFocusToLastActiveWindow((RTL_SRWLOCK *)WindowLongPtrW);
      if ( started < 0 )
      {
        v16 = 5198LL;
        goto LABEL_58;
      }
      break;
    case 6u:
      if ( !WindowLongPtrW )
        return DefWindowProcW(a1, Msg, (WPARAM)hWnd, (LPARAM)lParam);
      _m_prefetchw((const void *)(WindowLongPtrW + 240));
      v22 = *(_DWORD *)(WindowLongPtrW + 240);
      do
      {
        v23 = v22;
        v22 = _InterlockedCompareExchange(v9 + 60, v22, v22);
      }
      while ( v23 != v22 );
      if ( !v22 || (_WORD)hWnd != 1 || (unsigned int)NotesManager::_MoveFocusToLastActiveWindow((RTL_SRWLOCK *)v9) )
        return DefWindowProcW(a1, Msg, (WPARAM)hWnd, (LPARAM)lParam);
      break;
    case 0x402u:
      if ( WindowLongPtrW )
      {
        started = NotesManager::_HandleFocusOnWindowMessage(hWnd);
        if ( started < 0 )
        {
          v16 = 5214LL;
          goto LABEL_58;
        }
      }
      break;
    default:
      return DefWindowProcW(a1, Msg, (WPARAM)hWnd, (LPARAM)lParam);
  }
  return 0LL;
}
