/*
 * XREFs of IoSetLinkShareAccess
 * Callers:
 *     IoSetShareAccess
 *     IoSetShareAccessEx
 *     RawCreate
 * Callees:
 *     <none>
 */

void IoSetLinkShareAccess(
        ACCESS_MASK DesiredAccess,
        ULONG DesiredShareAccess,
        PFILE_OBJECT FileObject,
        PSHARE_ACCESS ShareAccess,
        PLINK_SHARE_ACCESS LinkShareAccess,
        ULONG IoShareAccessFlags)
{
  ACCESS_MASK v6; // r10d
  ACCESS_MASK v7; // ebx
  ACCESS_MASK v8; // r11d
  _DWORD *FileObjectExtension; // rax
  bool v10; // cl
  ULONG SharedDelete; // eax

  v6 = DesiredAccess & 0x21;
  v7 = DesiredAccess & 6;
  FileObject->ReadAccess = v6 != 0;
  v8 = DesiredAccess & 0x10000;
  FileObject->WriteAccess = v7 != 0;
  FileObject->DeleteAccess = (DesiredAccess & 0x10000) != 0;
  FileObjectExtension = FileObject->FileObjectExtension;
  v10 = FileObjectExtension && (*FileObjectExtension & 1) != 0;
  if ( v6 || v7 || v8 )
  {
    FileObject->SharedDelete = (DesiredShareAccess & 4) != 0;
    FileObject->SharedRead = DesiredShareAccess & 1;
    FileObject->SharedWrite = (DesiredShareAccess & 2) != 0;
    if ( (IoShareAccessFlags & 0x80000000) != 0 && (DesiredShareAccess & 1) == 0 )
    {
      FileObject->SharedRead = 1;
    }
    if ( v10 )
    {
      SharedDelete = 0;
      *(_QWORD *)&ShareAccess->OpenCount = 0LL;
      *(_QWORD *)&ShareAccess->Writers = 0LL;
      *(_QWORD *)&ShareAccess->SharedRead = 0LL;
    }
    else
    {
      ShareAccess->OpenCount = 1;
      ShareAccess->Readers = FileObject->ReadAccess;
      ShareAccess->Writers = FileObject->WriteAccess;
      ShareAccess->Deleters = FileObject->DeleteAccess;
      ShareAccess->SharedRead = FileObject->SharedRead;
      ShareAccess->SharedWrite = FileObject->SharedWrite;
      SharedDelete = FileObject->SharedDelete;
    }
    ShareAccess->SharedDelete = SharedDelete;
    if ( LinkShareAccess && !v10 )
    {
      ++LinkShareAccess->OpenCount;
      if ( (IoShareAccessFlags & 0x80u) == 0 )
      {
        LinkShareAccess->Deleters += FileObject->DeleteAccess;
      }
      LinkShareAccess->SharedDelete += FileObject->SharedDelete;
    }
  }
  else
  {
    *(_QWORD *)&ShareAccess->OpenCount = 0LL;
    *(_QWORD *)&ShareAccess->Writers = 0LL;
    *(_QWORD *)&ShareAccess->SharedRead = 0LL;
    ShareAccess->SharedDelete = 0;
  }
}
