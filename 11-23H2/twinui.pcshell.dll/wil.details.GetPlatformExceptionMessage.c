/*
 * XREFs of ?GetPlatformExceptionMessage@details@wil@@YAPE$AAVString@Platform@@PE$AAVException@4@@Z
 * Callers:
 *     ?MaybeGetExceptionString@details@wil@@YAXPE$AAVException@Platform@@PEA_W_K@Z
 * Callees:
 *     ??0String@Platform@@QE$AAA@PEB_W@Z
 *     ?__abi_winrt_ptrto_string_ctor@@YAPEAXPE$ADVString@Platform@@@Z
 *     WindowsDeleteString_0
 *     WindowsGetStringRawBuffer_0
 */

// Hidden C++ exception states: #wind=4
HSTRING __fastcall wil::details::GetPlatformExceptionMessage(__int64 a1)
{
  __int64 v1; // rdi
  Platform::Details *v2; // rbx
  __int64 v3; // rdx
  HSTRING *v4; // r8
  HSTRING v5; // rsi
  __int64 v6; // rdx
  HSTRING *v7; // r8
  const wchar_t *v8; // rbx
  const wchar_t *StringRawBuffer_0; // rax
  HSTRING v10; // rcx
  HSTRING v11; // rdi
  __int64 v13; // rdx
  HSTRING *v14; // r8
  HSTRING v15; // [rsp+38h] [rbp+10h]

  v1 = *(_QWORD *)(a1 - 8);
  v2 = (Platform::Details *)Platform::Exception::Message::get();
  v5 = __abi_winrt_ptrto_string_ctor(v2, v3, v4);
  WindowsDeleteString_0((HSTRING)v2);
  v8 = *(const wchar_t **)(v1 + 8);
  if ( v5 )
  {
    StringRawBuffer_0 = WindowsGetStringRawBuffer_0(v5, 0LL);
  }
  else
  {
    StringRawBuffer_0 = 0LL;
  }
  if ( v8 && *v8 && StringRawBuffer_0 && !wcsstr(StringRawBuffer_0, v8) )
  {
    v15 = Platform::String::String(v10, v8);
    v11 = __abi_winrt_ptrto_string_ctor((Platform::Details *)v15, v13, v14);
    WindowsDeleteString_0(v15);
  }
  else
  {
    v11 = __abi_winrt_ptrto_string_ctor((Platform::Details *)v5, v6, v7);
  }
  WindowsDeleteString_0(v5);
  return v11;
}
