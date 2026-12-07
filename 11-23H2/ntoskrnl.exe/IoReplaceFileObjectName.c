/*
 * XREFs of IoReplaceFileObjectName
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     memset
 */

NTSTATUS __stdcall IoReplaceFileObjectName(PFILE_OBJECT FileObject, PWSTR NewFileName, USHORT FileNameLength)
{
  USHORT MaximumLength; // bx
  size_t v5; // rdi
  wchar_t *Pool2; // rbp
  wchar_t *v8; // rcx
  wchar_t *Buffer; // rcx
  USHORT v11; // ax

  MaximumLength = FileObject->FileName.MaximumLength;
  v5 = FileNameLength;
  if ( FileNameLength <= MaximumLength )
  {
LABEL_8:
    Buffer = FileObject->FileName.Buffer;
    FileObject->FileName.Length = v5;
    memset(Buffer, 0, MaximumLength);
    memmove(FileObject->FileName.Buffer, NewFileName, v5);
    return 0;
  }
  MaximumLength = 56;
  if ( FileNameLength >= 0x38u )
  {
    MaximumLength = 120;
    if ( FileNameLength >= 0x78u )
    {
      v11 = 248;
      if ( FileNameLength >= 0xF8u )
      {
        v11 = FileNameLength;
      }
      MaximumLength = v11;
    }
  }
  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, MaximumLength, 'mNoI');
  if ( Pool2 )
  {
    v8 = FileObject->FileName.Buffer;
    if ( v8 )
    {
      ExFreePoolWithTag(v8, 0);
    }
    FileObject->FileName.Buffer = Pool2;
    FileObject->FileName.MaximumLength = MaximumLength;
    goto LABEL_8;
  }
  return STATUS_INSUFFICIENT_RESOURCES;
}
