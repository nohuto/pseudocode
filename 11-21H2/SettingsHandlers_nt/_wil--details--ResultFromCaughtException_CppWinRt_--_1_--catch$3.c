/*
 * XREFs of _wil::details::ResultFromCaughtException_CppWinRt_::_1_::catch$3 @ 0x180243FEA
 * Callers:
 *     <none>
 * Callees:
 *     WINRT_IMPL_GetProcessHeap @ 0x1800102D7 (WINRT_IMPL_GetProcessHeap.c)
 *     WINRT_IMPL_HeapFree @ 0x1800102E3 (WINRT_IMPL_HeapFree.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001C0D4 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?to_abi@hresult_error@winrt@@QEBA?AUhresult@2@XZ @ 0x18012FB80 (-to_abi@hresult_error@winrt@@QEBA-AUhresult@2@XZ.c)
 *     ?message@hresult_error@winrt@@QEBA?AUhstring@2@XZ @ 0x1801412F0 (-message@hresult_error@winrt@@QEBA-AUhstring@2@XZ.c)
 */

__int64 __fastcall wil::details::ResultFromCaughtException_CppWinRt_::_1_::catch_3(__int64 a1, __int64 a2)
{
  wchar_t *v3; // rbx
  __int64 v4; // rdi
  winrt::hstring *v5; // rax
  const WCHAR *v6; // r9
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  volatile signed __int32 *v10; // rbx
  int v11; // eax
  HANDLE ProcessHeap; // rax

  v3 = *(wchar_t **)(a2 + 144);
  v4 = *(_QWORD *)(a2 + 48);
  if ( v3 )
  {
    v5 = winrt::hresult_error::message(v4, (winrt::hstring *)(a2 + 32));
    v6 = *(_QWORD *)v5 ? *(const WCHAR **)(*(_QWORD *)v5 + 16LL) : &pszDefault;
    StringCchPrintfW(v3, *(_QWORD *)(a2 + 152), L"winrt::hresult_error: %ls", v6);
    v10 = *(volatile signed __int32 **)(a2 + 32);
    if ( v10 )
    {
      v11 = _InterlockedDecrement(v10 + 6);
      if ( v11 )
      {
        if ( v11 < 0 )
        {
          _o_terminate(v8, v7, v9);
          __debugbreak();
        }
      }
      else
      {
        ProcessHeap = WINRT_IMPL_GetProcessHeap();
        WINRT_IMPL_HeapFree(ProcessHeap, 0, (LPVOID)v10);
      }
    }
  }
  *(_DWORD *)(a2 + 168) = *winrt::hresult_error::to_abi(v4, (_DWORD *)(a2 + 168));
  return 0LL;
}
