/*
 * XREFs of CiDispatchCreate
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     WPP_SF_Z
 */

__int64 __fastcall CiDispatchCreate(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r14
  __int64 v4; // rbx
  PFILE_OBJECT FileObject; // rdi
  __int64 v6; // rdx
  __int64 v7; // r8

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v4 = 0LL;
  FileObject = CurrentStackLocation->FileObject;
  do
  {
    if ( !RtlCompareUnicodeString(
            &FileObject->FileName,
            (PCUNICODE_STRING)((char *)&CiObjectCreationTable + 24 * v4),
            0) )
    {
      return (*((__int64 (__fastcall **)(_IRP *, _IO_STACK_LOCATION *))&CiObjectCreationTable + 3 * v4 + 2))(
               a2,
               CurrentStackLocation);
    }
    v4 = (unsigned int)(v4 + 1);
  }
  while ( (unsigned int)v4 < 3 );
  if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    WPP_SF_Z(WPP_GLOBAL_Control->Logger, v6, v7, &FileObject->FileName.Length);
  }
  a2->IoStatus.Status = STATUS_NOT_FOUND;
  a2->IoStatus.Information = 0LL;
  IofCompleteRequest(a2, 0);
  return 3221226021LL;
}
