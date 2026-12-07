/*
 * XREFs of ?CheckDataObjectAsync@DragTrayShellHostHandler@@AEAA?AU?$IAsyncOperation@_N@Foundation@Windows@winrt@@PEAUIDataObject@@@Z
 * Callers:
 *     ?Initialize@DragTrayShellHostHandler@@QEAAXPEAUIDataObject@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     DragTrayShellHostHandler::CheckDataObjectAsync$_InitCoro$2
 */

winrt::Windows::Foundation::IInspectable *__fastcall DragTrayShellHostHandler::CheckDataObjectAsync(
        __int64 a1,
        winrt::Windows::Foundation::IInspectable *a2,
        __int64 a3)
{
  LPVOID v6; // rax
  int v8; // [rsp+2C8h] [rbp+10h] BYREF

  v6 = operator new(0x271uLL);
  v8 = 0;
  DragTrayShellHostHandler::CheckDataObjectAsync__InitCoro_2(&v8, (__int64)v6 + 112, a2, a3, a1);
  return a2;
}
