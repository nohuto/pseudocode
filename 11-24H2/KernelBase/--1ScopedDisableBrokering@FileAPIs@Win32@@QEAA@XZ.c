/*
 * XREFs of ??1ScopedDisableBrokering@FileAPIs@Win32@@QEAA@XZ @ 0x1801057D4
 * Callers:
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

void __fastcall Win32::FileAPIs::ScopedDisableBrokering::~ScopedDisableBrokering(
        Win32::FileAPIs::ScopedDisableBrokering *this)
{
  struct _TEB *v2; // rax

  if ( Win32::FileAPIs::ScopedDisableBrokering::IsRequiredApiSetPresent() && !*(_BYTE *)this )
  {
    v2 = NtCurrentTeb();
    v2->SameTebFlags &= ~0x8000u;
  }
}
