/*
 * XREFs of ?DragEnter@ShellDropTarget@@UEAAJPEAUIDragDropArgsPriv@@PEAPEAUIDragUIOverridePriv@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall ShellDropTarget::DragEnter(
        ShellDropTarget *this,
        struct IDragDropArgsPriv *a2,
        struct IDragUIOverridePriv **a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct IDragDropArgsPriv *, struct IDragUIOverridePriv **))(**((_QWORD **)this + 7) + 24LL))(
           *((_QWORD *)this + 7),
           a2,
           a3);
}
