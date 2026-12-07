/*
 * XREFs of PiDrvDbEnumDriverStoreNodes
 * Callers:
 *     PiDrvDbInit
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PiDrvDbRegisterNodeCallback
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwOpenDirectoryObject
 *     ZwQueryDirectoryObject
 */

__int64 __fastcall PiDrvDbEnumDriverStoreNodes(__int64 a1, int *a2)
{
  _WORD *Pool2; // rdi
  NTSTATUS v4; // ebx
  NTSTATUS i; // eax
  const WCHAR **v6; // rbx
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF
  ULONG ReturnLength; // [rsp+B0h] [rbp+30h] BYREF
  int v11; // [rsp+B4h] [rbp+34h]
  ULONG Context; // [rsp+C0h] [rbp+40h] BYREF
  HANDLE DirectoryHandle; // [rsp+C8h] [rbp+48h] BYREF

  v11 = HIDWORD(a1);
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  DirectoryHandle = 0LL;
  Context = 0;
  ReturnLength = 0;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  DestinationString = 0LL;
  Pool2 = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\DriverStore\\Nodes");
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v4 = ZwOpenDirectoryObject(&DirectoryHandle, 1u, &ObjectAttributes);
  if ( v4 >= 0 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x400uLL, 'bdpP');
    if ( Pool2 )
    {
      for ( i = ZwQueryDirectoryObject(DirectoryHandle, Pool2, 0x400u, 1u, 1u, &Context, &ReturnLength);
            ;
            i = ZwQueryDirectoryObject(DirectoryHandle, Pool2, 0x400u, 1u, 0, &Context, &ReturnLength) )
      {
        v4 = i;
        if ( i == STATUS_NO_MORE_ENTRIES )
        {
          break;
        }
        if ( i < 0 )
        {
          goto LABEL_11;
        }
        v6 = (const WCHAR **)Pool2;
        if ( *Pool2 )
        {
          do
          {
            if ( !PiDrvDbRegisterNodeCallback(v6[1], a2) )
            {
              break;
            }
            v6 += 4;
          }
          while ( *(_WORD *)v6 );
        }
      }
      v4 = 0;
    }
    else
    {
      v4 = STATUS_INSUFFICIENT_RESOURCES;
    }
  }
LABEL_11:
  if ( DirectoryHandle )
  {
    ZwClose(DirectoryHandle);
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  return (unsigned int)v4;
}
