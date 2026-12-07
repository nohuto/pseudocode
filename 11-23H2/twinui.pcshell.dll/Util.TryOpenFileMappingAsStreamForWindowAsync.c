/*
 * XREFs of ?TryOpenFileMappingAsStreamForWindowAsync@Util@@YA?AU?$IAsyncOperation@UIRandomAccessStream@Streams@Storage@Windows@winrt@@@Foundation@Windows@winrt@@_JUhstring@5@@Z
 * Callers:
 *     ?OpenFileMappingAsStreamForWindowAsync@InProcPropertyStore@Util@@UEAA?AU?$IAsyncOperation@UIRandomAccessStream@Streams@Storage@Windows@winrt@@@Foundation@Windows@winrt@@_KAEBUhstring@6@@Z
 * Callees:
 *     ??1hstring@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     Util::TryOpenFileMappingAsStreamForWindowAsync$_InitCoro$2
 */

// Hidden C++ exception states: #wind=1
winrt::Windows::Foundation::IUnknown *__fastcall Util::TryOpenFileMappingAsStreamForWindowAsync(
        winrt::Windows::Foundation::IUnknown *a1,
        __int64 a2,
        __int64 *a3)
{
  void *v6; // rax
  int v8; // [rsp+220h] [rbp+8h] BYREF
  __int64 *v9; // [rsp+230h] [rbp+18h]

  v9 = a3;
  v6 = operator new(449LL);
  v8 = 0;
  Util::TryOpenFileMappingAsStreamForWindowAsync__InitCoro_2((__int64)&v8, (__int64)v6 + 112, a1, a2, a3);
  winrt::hstring::~hstring((volatile signed __int32 **)a3);
  return a1;
}
