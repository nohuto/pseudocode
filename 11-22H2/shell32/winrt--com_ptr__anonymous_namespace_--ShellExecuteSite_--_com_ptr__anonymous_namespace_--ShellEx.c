/*
 * XREFs of winrt::com_ptr__anonymous_namespace_::ShellExecuteSite_::_com_ptr__anonymous_namespace_::ShellExecuteSite_ @ 0x18012E02C
 * Callers:
 *     _DragTrayShellHostHandler::InvokeDragTrayHostProcess_::_1_::dtor$5 @ 0x180130927 (_DragTrayShellHostHandler--InvokeDragTrayHostProcess_--_1_--dtor$5.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@VPaintBatch@@@winrt@@AEAAXXZ @ 0x1800CF36C (-unconditional_release_ref@-$com_ptr@VPaintBatch@@@winrt@@AEAAXXZ.c)
 */

__int64 __fastcall winrt::com_ptr__anonymous_namespace_::ShellExecuteSite_::_com_ptr__anonymous_namespace_::ShellExecuteSite_(
        __int64 *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return winrt::com_ptr<PaintBatch>::unconditional_release_ref(a1);
  return result;
}
