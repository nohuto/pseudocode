/*
 * XREFs of ?s_WndProc@XamlExplorerHostChildWindow@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@CA_JPEAUHWND__@@I_K_J11@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UXamlExplorerHostChildWindow@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     DefSubclassProc
 */

// Hidden C++ exception states: #wind=1
LRESULT __fastcall winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostChildWindow::s_WndProc(
        HWND hWnd,
        UINT uMsg,
        WPARAM wParam,
        LPARAM lParam,
        UINT_PTR uIdSubclass,
        DWORD_PTR dwRefData)
{
  volatile __int64 *v7; // rax
  signed __int64 v8; // rdx
  bool v9; // zf
  signed __int64 v10; // rax
  LRESULT v11; // rbx
  volatile __int64 *v13; // [rsp+20h] [rbp-18h] BYREF

  v7 = 0LL;
  v13 = 0LL;
  if ( dwRefData )
  {
    v13 = (volatile __int64 *)dwRefData;
    v8 = *(_QWORD *)(dwRefData + 8);
    while ( v8 >= 0 )
    {
      v10 = _InterlockedCompareExchange64((volatile signed __int64 *)(dwRefData + 8), v8 + 1, v8);
      v9 = v8 == v10;
      v8 = v10;
      if ( v9 )
      {
        goto LABEL_7;
      }
    }
    _InterlockedExchangeAdd((volatile signed __int32 *)(2 * v8 + 24), 1u);
LABEL_7:
    if ( uMsg == 33 && (*(_BYTE *)(dwRefData + 92) & 1) != 0 )
    {
      v11 = 3LL;
    }
    else
    {
      v11 = DefSubclassProc(hWnd, uMsg, wParam, lParam);
    }
    v7 = v13;
  }
  else
  {
    v11 = 0LL;
  }
  if ( v7 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostChildWindow>::unconditional_release_ref(&v13);
  }
  return v11;
}
