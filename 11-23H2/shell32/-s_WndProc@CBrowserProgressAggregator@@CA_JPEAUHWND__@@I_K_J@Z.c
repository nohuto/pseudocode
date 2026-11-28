/*
 * XREFs of ?s_WndProc@CBrowserProgressAggregator@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180006290
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateInfoBars@CBrowserProgressAggregator@@AEAAXPEAV?$CDSA@U_GUID@@@@PEAV?$CDPA@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@@Z @ 0x18000648C (-_UpdateInfoBars@CBrowserProgressAggregator@@AEAAXPEAV-$CDSA@U_GUID@@@@PEAV-$CDPA@UIInfoBarMessa.c)
 *     ?_UpdateTarget@CBrowserProgressAggregator@@AEAAXPEAV?$CDSA@U_GUID@@@@PEAV?$CDPA@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@@Z @ 0x180006548 (-_UpdateTarget@CBrowserProgressAggregator@@AEAAXPEAV-$CDSA@U_GUID@@@@PEAV-$CDPA@UIInfoBarMessage.c)
 *     ?Release@CBrowserProgressAggregator@@UEAAKXZ @ 0x180006AC0 (-Release@CBrowserProgressAggregator@@UEAAKXZ.c)
 *     ??_ECBrowserProgressAggregator@@EEAAPEAXI@Z @ 0x180006B00 (--_ECBrowserProgressAggregator@@EEAAPEAXI@Z.c)
 *     DSA_Destroy @ 0x180078164 (DSA_Destroy.c)
 *     DPA_Destroy @ 0x18008335C (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x1800833EC (DPA_DestroyCallback.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
LRESULT __fastcall CBrowserProgressAggregator::s_WndProc(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam)
{
  LONG_PTR WindowLongPtrW; // rdi
  __int64 v9; // r15
  struct _DPA *v10; // rbx
  WPARAM v12; // rsi
  HWND v13; // rcx
  struct _DSA *v14; // rax
  struct _DPA *v15; // rax
  HDPA hdpa; // [rsp+28h] [rbp-20h] BYREF
  HDSA hdsa; // [rsp+30h] [rbp-18h] BYREF

  WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
  v9 = 0LL;
  hdsa = 0LL;
  v10 = 0LL;
  hdpa = 0LL;
  switch ( Msg )
  {
    case 0x82u:
      SetWindowLongPtrW(hWnd, 0, 0LL);
      goto LABEL_8;
    case 0x113u:
      if ( !WindowLongPtrW )
        return v9;
      _InterlockedIncrement((volatile signed __int32 *)(WindowLongPtrW + 16));
      EnterCriticalSection((LPCRITICAL_SECTION)(WindowLongPtrW + 24));
      v12 = wParam - 1;
      if ( v12 )
      {
        if ( v12 != 1 )
          goto LABEL_21;
        KillTimer(hWnd, 2uLL);
        *(_DWORD *)(WindowLongPtrW + 88) = 0;
        v13 = *(HWND *)(WindowLongPtrW + 104);
        if ( v13 )
          PostMessageW(v13, *(_DWORD *)(WindowLongPtrW + 112), 0LL, 10000LL);
      }
      CBrowserProgressAggregator::_UpdateTarget((CBrowserProgressAggregator *)WindowLongPtrW);
      goto LABEL_21;
    case 0x8000u:
      if ( !WindowLongPtrW )
        return v9;
      _InterlockedIncrement((volatile signed __int32 *)(WindowLongPtrW + 16));
      EnterCriticalSection((LPCRITICAL_SECTION)(WindowLongPtrW + 24));
      CBrowserProgressAggregator::_UpdateTarget((CBrowserProgressAggregator *)WindowLongPtrW);
      LeaveCriticalSection((LPCRITICAL_SECTION)(WindowLongPtrW + 24));
      CBrowserProgressAggregator::_UpdateInfoBars(WindowLongPtrW, &hdsa, &hdpa);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(WindowLongPtrW + 16), 0xFFFFFFFF) == 1 )
        CBrowserProgressAggregator::`vector deleting destructor'((CBrowserProgressAggregator *)WindowLongPtrW, 1u);
      goto LABEL_7;
  }
  if ( Msg != 32769 )
    return DefWindowProcW(hWnd, Msg, wParam, lParam);
  if ( !WindowLongPtrW )
    return v9;
  _InterlockedIncrement((volatile signed __int32 *)(WindowLongPtrW + 16));
  EnterCriticalSection((LPCRITICAL_SECTION)(WindowLongPtrW + 24));
  v14 = *(struct _DSA **)(WindowLongPtrW + 152);
  *(_QWORD *)(WindowLongPtrW + 152) = 0LL;
  hdsa = v14;
  v15 = *(struct _DPA **)(WindowLongPtrW + 144);
  *(_QWORD *)(WindowLongPtrW + 144) = 0LL;
  hdpa = v15;
LABEL_21:
  LeaveCriticalSection((LPCRITICAL_SECTION)(WindowLongPtrW + 24));
  CBrowserProgressAggregator::_UpdateInfoBars(WindowLongPtrW, &hdsa, &hdpa);
  CBrowserProgressAggregator::Release((CBrowserProgressAggregator *)WindowLongPtrW);
LABEL_7:
  v10 = hdpa;
LABEL_8:
  if ( hdsa )
    DSA_Destroy(hdsa);
  if ( v10 )
    DPA_DestroyCallback(v10, DPA_ReleaseCB<IInfoBarMessage>, 0LL);
  return v9;
}
