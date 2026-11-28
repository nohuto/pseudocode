/*
 * XREFs of ??0ScopedDisableBrokering@FileAPIs@Win32@@QEAA@XZ @ 0x180105780
 * Callers:
 *     FindFirstFileExFromAppW @ 0x1801053D0 (FindFirstFileExFromAppW.c)
 *     _anonymous_namespace_::CallUnbrokered__lambda_e9a94c9576924eee4859b4e3461a257c___ @ 0x1801055C4 (_anonymous_namespace_--CallUnbrokered__lambda_e9a94c9576924eee4859b4e3461a257c___.c)
 *     _anonymous_namespace_::CallUnbrokered__lambda_71a6ccce32c830289c46009100a53ef8___ @ 0x180105708 (_anonymous_namespace_--CallUnbrokered__lambda_71a6ccce32c830289c46009100a53ef8___.c)
 *     CopyFileFromAppW @ 0x18012DCF0 (CopyFileFromAppW.c)
 *     CreateDirectoryFromAppW @ 0x18012DD90 (CreateDirectoryFromAppW.c)
 *     DeleteFileFromAppW @ 0x18012DEC0 (DeleteFileFromAppW.c)
 *     MoveFileFromAppW @ 0x18012DF60 (MoveFileFromAppW.c)
 *     RemoveDirectoryFromAppW @ 0x18012E010 (RemoveDirectoryFromAppW.c)
 *     ReplaceFileFromAppW @ 0x18012E0B0 (ReplaceFileFromAppW.c)
 *     SetFileAttributesFromAppW @ 0x18012E180 (SetFileAttributesFromAppW.c)
 * Callees:
 *     ?IsRequiredApiSetPresent@ScopedDisableBrokering@FileAPIs@Win32@@SA_NXZ @ 0x180105810 (-IsRequiredApiSetPresent@ScopedDisableBrokering@FileAPIs@Win32@@SA_NXZ.c)
 */

Win32::FileAPIs::ScopedDisableBrokering *__fastcall Win32::FileAPIs::ScopedDisableBrokering::ScopedDisableBrokering(
        Win32::FileAPIs::ScopedDisableBrokering *this)
{
  struct _TEB *v3; // rax

  *(_BYTE *)this = (NtCurrentTeb()->SameTebFlags & 0x8000u) != 0;
  if ( Win32::FileAPIs::ScopedDisableBrokering::IsRequiredApiSetPresent() && !*(_BYTE *)this )
  {
    v3 = NtCurrentTeb();
    v3->SameTebFlags |= 0x8000u;
  }
  return this;
}
