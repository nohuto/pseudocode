/*
 * XREFs of _lambda_23e4b60797dc6431e74f45f3b2c38927_::_lambda_invoker_cdecl_ @ 0x18026C740
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_23e4b60797dc6431e74f45f3b2c38927_::_lambda_invoker_cdecl_(_QWORD *a1)
{
  HWND v1; // rbx
  HMODULE ModuleHandleW; // rax

  v1 = (HWND)a1[7];
  ModuleHandleW = GetModuleHandleW(L"shell32");
  ShellMessageBoxW(ModuleHandleW, v1, (LPCWSTR)0x7503, (LPCWSTR)0x7502, 0x10u);
  return 0LL;
}
