/*
 * XREFs of ?SnapPending@SnapAssistState@@QEAAXPEAUHWND__@@AEBURect@Foundation@Windows@winrt@@@Z
 * Callers:
 *     _lambda_6bd17a0f38fc15379b652e4a7dca1691_::operator()
 * Callees:
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ?TagWindowForSnapAnimation@?$consume_Windows_Internal_Shell_WindowSnapping_ISnapAssistCallback2@UISnapAssistCallback2@WindowSnapping@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@_KAEBURect@Foundation@Windows@3@@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 */

void __fastcall SnapAssistState::SnapPending(
        __int64 **this,
        HWND a2,
        const struct winrt::Windows::Foundation::Rect *a3)
{
  HWND PropW; // rax
  HWND v7; // rsi
  HWND v8; // r8
  winrt::Windows::Foundation::IUnknown *v9; // rax
  winrt::Windows::Foundation::IUnknown *v10; // rcx
  winrt::Windows::Foundation::IUnknown *v11; // rdx
  __int64 v12; // [rsp+30h] [rbp+8h] BYREF

  if ( *((float *)a3 + 2) <= 0.0 || *((float *)a3 + 3) <= 0.0 )
  {
    v12 = 0LL;
    v11 = (winrt::Windows::Foundation::IUnknown *)&v12;
    v10 = (winrt::Windows::Foundation::IUnknown *)(this + 23);
  }
  else
  {
    PropW = (HWND)GetPropW(a2, (LPCWSTR)0xA920);
    v7 = PropW;
    if ( PropW )
    {
      if ( IsWindowArranged(PropW) )
      {
        goto LABEL_11;
      }
      v8 = v7;
    }
    else
    {
      v8 = a2;
    }
    v9 = (winrt::Windows::Foundation::IUnknown *)winrt::impl::consume_Windows_Internal_Shell_WindowSnapping_ISnapAssistCallback2<winrt::Windows::Internal::Shell::WindowSnapping::ISnapAssistCallback2>::TagWindowForSnapAnimation(
                                                   this + 21,
                                                   &v12,
                                                   (__int64)v8,
                                                   (__int128 *)a3);
    v10 = (winrt::Windows::Foundation::IUnknown *)(this + 23);
    v11 = v9;
  }
  winrt::Windows::Foundation::IUnknown::operator=(v10, v11);
  if ( v12 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v12);
  }
LABEL_11:
  *((_BYTE *)this + 152) = 1;
}
