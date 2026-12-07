/*
 * XREFs of IoCheckLinkShareAccess
 * Callers:
 *     FsRtlpCheckSharingAgainstOplockOwner
 *     IoCheckShareAccess
 *     IoCheckShareAccessEx
 *     RawCreate
 * Callees:
 *     <none>
 */

NTSTATUS IoCheckLinkShareAccess(
        ACCESS_MASK DesiredAccess,
        ULONG DesiredShareAccess,
        PFILE_OBJECT FileObject,
        PSHARE_ACCESS ShareAccess,
        PLINK_SHARE_ACCESS LinkShareAccess,
        ULONG IoShareAccessFlags)
{
  BOOLEAN v6; // r13
  BOOLEAN v7; // al
  ACCESS_MASK v8; // r11d
  BOOLEAN v9; // r15
  BOOLEAN v10; // r12
  BOOLEAN v11; // si
  bool v12; // al
  _DWORD *FileObjectExtension; // rax
  char v15; // al
  bool v16; // [rsp+50h] [rbp+20h]

  v6 = (DesiredAccess & 0x21) != 0;
  v7 = (DesiredAccess & 6) != 0;
  v8 = DesiredAccess & 0x10000;
  v16 = (DesiredAccess & 0x10000) != 0;
  if ( ShareAccess )
  {
LABEL_2:
    if ( (IoShareAccessFlags & 2) == 0 )
    {
      FileObject->ReadAccess = v6;
      FileObject->WriteAccess = v7;
      FileObject->DeleteAccess = v8 != 0;
    }
    if ( (DesiredAccess & 0x21) == 0 && (DesiredAccess & 6) == 0 && !v8 && (IoShareAccessFlags & 0x20) == 0 )
    {
      return 0;
    }
    v9 = (DesiredShareAccess & 2) != 0;
    v10 = (DesiredShareAccess & 4) != 0;
    v11 = DesiredShareAccess & 1;
    if ( (IoShareAccessFlags & 0x80000000) != 0 )
    {
      v15 = DesiredShareAccess & 1;
      if ( !v11 )
      {
        v15 = 1;
      }
      v11 = v15;
    }
    if ( (IoShareAccessFlags & 2) == 0 )
    {
      FileObject->SharedRead = v11;
      FileObject->SharedWrite = v9;
      FileObject->SharedDelete = v10;
    }
    if ( FileObject )
    {
      FileObjectExtension = FileObject->FileObjectExtension;
      if ( FileObjectExtension )
      {
        if ( (*FileObjectExtension & 1) != 0 )
        {
          return 0;
        }
      }
    }
    v12 = 0;
    if ( (IoShareAccessFlags & 4) == 0 )
    {
      v12 = (DesiredAccess & 0x21) != 0 && ShareAccess->SharedRead < ShareAccess->OpenCount
         || ShareAccess->Readers && !v11;
    }
    if ( (IoShareAccessFlags & 8) == 0 && !v12 )
    {
      v12 = (DesiredAccess & 6) != 0 && ShareAccess->SharedWrite < ShareAccess->OpenCount
         || ShareAccess->Writers && (DesiredShareAccess & 2) == 0;
    }
    if ( (IoShareAccessFlags & 0x10) != 0 )
    {
      if ( !v12 )
      {
        goto LABEL_20;
      }
    }
    else if ( !v12 )
    {
      if ( !LinkShareAccess || (IoShareAccessFlags & 0x40) != 0 )
      {
        if ( v8 && ShareAccess->SharedDelete < ShareAccess->OpenCount
          || ShareAccess->Deleters && (DesiredShareAccess & 4) == 0 )
        {
          return STATUS_SHARING_VIOLATION;
        }
      }
      else if ( v8 && LinkShareAccess->SharedDelete < LinkShareAccess->OpenCount
             || LinkShareAccess->Deleters && (DesiredShareAccess & 4) == 0 )
      {
        return STATUS_SHARING_VIOLATION;
      }
LABEL_20:
      if ( (IoShareAccessFlags & 1) != 0 )
      {
        ++ShareAccess->OpenCount;
        ShareAccess->Deleters += v16;
        ShareAccess->Readers += v6;
        ShareAccess->Writers += (DesiredAccess & 6) != 0;
        ShareAccess->SharedRead += v11;
        ShareAccess->SharedWrite += v9;
        ShareAccess->SharedDelete += v10;
        if ( LinkShareAccess )
        {
          ++LinkShareAccess->OpenCount;
          if ( (IoShareAccessFlags & 0x80u) == 0 )
          {
            LinkShareAccess->Deleters += v16;
          }
          LinkShareAccess->SharedDelete += v10;
        }
      }
      return 0;
    }
    return STATUS_SHARING_VIOLATION;
  }
  if ( (IoShareAccessFlags & 0xC) == 0xC
    && ((IoShareAccessFlags & 0x10) != 0 || LinkShareAccess && (IoShareAccessFlags & 0x40) == 0) )
  {
    v7 = (DesiredAccess & 6) != 0;
    goto LABEL_2;
  }
  return STATUS_INVALID_PARAMETER;
}
