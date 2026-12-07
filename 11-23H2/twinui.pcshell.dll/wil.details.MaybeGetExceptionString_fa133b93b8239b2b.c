/*
 * XREFs of ?MaybeGetExceptionString@details@wil@@YAXPE$AAVException@Platform@@PEA_W_K@Z
 * Callers:
 *     _wil::details::ResultFromCaughtException_WinRt_::_1_::catch$1
 *     _wil::details::ResultFromCaughtException_WinRt_::_1_::catch$5
 * Callees:
 *     ?__abi_winrt_ptrto_string_ctor@@YAPEAXPE$ADVString@Platform@@@Z
 *     ?GetPlatformExceptionMessage@details@wil@@YAPE$AAVString@Platform@@PE$AAVException@4@@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     WindowsDeleteString_0
 *     WindowsGetStringRawBuffer_0
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::MaybeGetExceptionString(__int64 a1, unsigned __int16 *a2, size_t a3)
{
  HSTRING PlatformExceptionMessage; // rbx
  __int64 v6; // rdx
  HSTRING *v7; // r8
  HSTRING v8; // rdi
  PCWSTR StringRawBuffer_0; // rax

  if ( a2 )
  {
    PlatformExceptionMessage = wil::details::GetPlatformExceptionMessage(a1);
    v8 = __abi_winrt_ptrto_string_ctor((Platform::Details *)PlatformExceptionMessage, v6, v7);
    WindowsDeleteString_0(PlatformExceptionMessage);
    if ( v8 )
    {
      StringRawBuffer_0 = WindowsGetStringRawBuffer_0(v8, 0LL);
    }
    else
    {
      StringRawBuffer_0 = L"(null Message)";
    }
    StringCchPrintfW(a2, a3, (size_t *)L"Platform::Exception^: %ws", StringRawBuffer_0);
    WindowsDeleteString_0(v8);
  }
}
