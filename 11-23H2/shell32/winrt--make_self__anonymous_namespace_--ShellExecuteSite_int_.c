/*
 * XREFs of winrt::make_self__anonymous_namespace_::ShellExecuteSite_int_ @ 0x18012E6DC
 * Callers:
 *     ?InvokeDragTrayHostProcess@DragTrayShellHostHandler@@AEAAXAEBUValueSet@Collections@Foundation@Windows@winrt@@@Z @ 0x18013140C (-InvokeDragTrayHostProcess@DragTrayShellHostHandler@@AEAAXAEBUValueSet@Collections@Foundation@Wi.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     winrt::impl::heap_implements__anonymous_namespace_::ShellExecuteSite_::heap_implements__anonymous_namespace_::ShellExecuteSite_ @ 0x18012EB30 (winrt--impl--heap_implements__anonymous_namespace_--ShellExecuteSite_--heap_implements__anonymou.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall winrt::make_self__anonymous_namespace_::ShellExecuteSite_int_(__int64 *a1, unsigned int *a2)
{
  __int64 v4; // rdi
  LPVOID v5; // rax

  v4 = 0LL;
  v5 = operator new(0x28uLL);
  if ( v5 )
    v4 = winrt::impl::heap_implements__anonymous_namespace_::ShellExecuteSite_::heap_implements__anonymous_namespace_::ShellExecuteSite_(
           v5,
           *a2);
  *a1 = v4;
  return a1;
}
