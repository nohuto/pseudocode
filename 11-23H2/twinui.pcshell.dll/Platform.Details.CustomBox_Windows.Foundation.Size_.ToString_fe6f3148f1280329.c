/*
 * XREFs of ?ToString@?$CustomBox@VSize@Foundation@Windows@@@Details@Platform@@UE$AAAPE$AAVString@3@XZ
 * Callers:
 *     ?__abi_Platform_Details_IPrintable____abi_ToString@?QIPrintable@Details@Platform@@?$CustomBox@VSize@Foundation@Windows@@@23@UE$AAAJPEAPE$AAVString@3@@Z
 *     ?ToString@?$CustomBox@VSize@Foundation@Windows@@@Details@Platform@@WBA@E$AAAPE$AAVString@3@XZ
 * Callees:
 *     ?__abi_winrt_ptrto_string_ctor@@YAPEAXPE$ADVString@Platform@@@Z
 *     WindowsDeleteString_0
 */

// Hidden C++ exception states: #wind=1
HSTRING __fastcall Platform::Details::CustomBox<Windows::Foundation::Size>::ToString(__int64 a1)
{
  Platform::Details *v1; // rbx
  __int64 v2; // rdx
  HSTRING *v3; // r8
  HSTRING v4; // rdi
  __int64 v5; // rdx
  HSTRING *v6; // r8
  HSTRING v7; // rbx

  v1 = (Platform::Details *)__abi_details::__abi_ObjectToString(a1, 0LL);
  v4 = __abi_winrt_ptrto_string_ctor(v1, v2, v3);
  WindowsDeleteString_0((HSTRING)v1);
  v7 = __abi_winrt_ptrto_string_ctor((Platform::Details *)v4, v5, v6);
  WindowsDeleteString_0(v4);
  return v7;
}
