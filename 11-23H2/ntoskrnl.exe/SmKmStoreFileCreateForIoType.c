/*
 * XREFs of SmKmStoreFileCreateForIoType
 * Callers:
 *     SmKmStoreFileCreate
 * Callees:
 *     ExFreePoolWithTag
 *     IoCreateFile
 *     IoSetThreadHardErrorMode
 *     memset
 *     ObReferenceObjectByHandle
 *     RtlInitUnicodeString
 *     SmKmFileInfoCleanup
 *     SmKmIsVolumeIoPossible
 *     SmKmStoreFileDelete
 *     SmKmStoreFileMakeSecurityDescriptor
 *     ZwSetSecurityObject
 */

__int64 __fastcall SmKmStoreFileCreateForIoType(_OWORD *a1, const WCHAR *a2, int *a3, __int64 a4, int a5)
{
  BOOL v8; // edi
  int v9; // r14d
  BOOLEAN v10; // r12
  int IsVolumeIoPossible; // ebx
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  PVOID P; // [rsp+70h] [rbp-90h] BYREF
  HANDLE FileHandle[8]; // [rsp+80h] [rbp-80h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+C0h] [rbp-40h] BYREF
  UNICODE_STRING DestinationString; // [rsp+F0h] [rbp-10h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+100h] [rbp+0h] BYREF
  _OWORD SecurityDescriptor[2]; // [rsp+110h] [rbp+10h] BYREF
  __int64 v22; // [rsp+130h] [rbp+30h]
  PVOID Object; // [rsp+190h] [rbp+90h] BYREF
  int v24; // [rsp+198h] [rbp+98h] BYREF

  v24 = 0;
  a5 = 0;
  v22 = 0LL;
  v8 = 0;
  DestinationString = 0LL;
  IoStatusBlock = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  memset(FileHandle, 0, sizeof(FileHandle));
  P = 0LL;
  if ( a3 )
  {
    v9 = 0;
  }
  else
  {
    v9 = 1;
    a3 = &a5;
  }
  v10 = IoSetThreadHardErrorMode(0);
  RtlInitUnicodeString(&DestinationString, a2);
  IsVolumeIoPossible = SmKmStoreFileMakeSecurityDescriptor(SecurityDescriptor, (ACL **)&P);
  if ( IsVolumeIoPossible >= 0 )
  {
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.SecurityDescriptor = SecurityDescriptor;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    ObjectAttributes.SecurityQualityOfService = 0LL;
    while ( 1 )
    {
      IsVolumeIoPossible = IoCreateFile(
                             FileHandle,
                             0x140003u,
                             &ObjectAttributes,
                             &IoStatusBlock,
                             0LL,
                             0x2000u,
                             0,
                             0,
                             FILE_WRITE_THROUGH|FILE_NO_INTERMEDIATE_BUFFERING|FILE_NO_COMPRESSION,
                             0LL,
                             0,
                             CreateFileTypeNone,
                             0LL,
                             *a3 != 0 ? 264 : 266);
      if ( IsVolumeIoPossible < 0 )
      {
        break;
      }
      Object = 0LL;
      IsVolumeIoPossible = ObReferenceObjectByHandle(FileHandle[0], 0x10003u, 0LL, 0, &Object, 0LL);
      FileHandle[1] = Object;
      if ( IsVolumeIoPossible < 0 )
      {
        break;
      }
      v8 = !*a3 || (IoStatusBlock.Information & 0xFFFFFFFFFFFFFFFDuLL) == 0;
      IsVolumeIoPossible = ZwSetSecurityObject(FileHandle[0], 4u, SecurityDescriptor);
      if ( IsVolumeIoPossible < 0 )
      {
        break;
      }
      if ( *a3 )
      {
        goto LABEL_25;
      }
      IsVolumeIoPossible = SmKmIsVolumeIoPossible((__int64)FileHandle, &v24);
      if ( IsVolumeIoPossible < 0 )
      {
        break;
      }
      if ( v24 )
      {
LABEL_25:
        v13 = *(_OWORD *)&FileHandle[2];
        *a1 = *(_OWORD *)FileHandle;
        v14 = *(_OWORD *)&FileHandle[4];
        a1[1] = v13;
        v15 = *(_OWORD *)&FileHandle[6];
        a1[2] = v14;
        a1[3] = v15;
        memset(FileHandle, 0, sizeof(FileHandle));
        IsVolumeIoPossible = 0;
        goto LABEL_22;
      }
      if ( v9 )
      {
        IsVolumeIoPossible = -1073741637;
        break;
      }
      *a3 = 1;
      if ( v8 )
      {
        SmKmStoreFileDelete((__int64)FileHandle);
        v8 = 0;
      }
      SmKmFileInfoCleanup((__int64)FileHandle);
      memset(FileHandle, 0, sizeof(FileHandle));
    }
    if ( v8 )
    {
      SmKmStoreFileDelete((__int64)FileHandle);
    }
  }
LABEL_22:
  SmKmFileInfoCleanup((__int64)FileHandle);
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  IoSetThreadHardErrorMode(v10);
  return (unsigned int)IsVolumeIoPossible;
}
