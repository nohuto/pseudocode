/*
 * XREFs of winrt::make_self__anonymous_namespace_::ShellExecuteSite_int_
 * Callers:
 *     ?InvokeDragTrayHostProcess@DragTrayShellHostHandler@@AEAAXAEBUValueSet@Collections@Foundation@Windows@winrt@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     winrt::impl::heap_implements__anonymous_namespace_::ShellExecuteSite_::heap_implements__anonymous_namespace_::ShellExecuteSite_
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall winrt::make_self__anonymous_namespace_::ShellExecuteSite_int_(__int64 *a1, int *a2)
{
  __int64 v4; // rdi
  LPVOID v5; // rax

  v4 = 0LL;
  v5 = operator new(0x28uLL);
  if ( v5 )
  {
    v4 = winrt::impl::heap_implements__anonymous_namespace_::ShellExecuteSite_::heap_implements__anonymous_namespace_::ShellExecuteSite_(
           (__int64)v5,
           *a2);
  }
  *a1 = v4;
  return a1;
}
