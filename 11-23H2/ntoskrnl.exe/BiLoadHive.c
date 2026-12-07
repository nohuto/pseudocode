/*
 * XREFs of BiLoadHive
 * Callers:
 *     BiAddStoreFromFile
 * Callees:
 *     BiAcquirePrivilege
 *     BiDoesHiveExist
 *     BiLogMessage
 *     BiOpenKeyNonBcd
 *     BiReleasePrivilege
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwLoadKey
 *     ZwLoadKey2
 *     ZwOpenKey
 *     ZwUnloadKey
 */

__int64 __fastcall BiLoadHive(PCWSTR SourceString, __int64 a2, HANDLE *a3)
{
  unsigned int i; // esi
  HANDLE v6; // rdi
  int v7; // eax
  NTSTATUS v8; // ebx
  NTSTATUS v9; // eax
  __int64 v11; // rcx
  __int64 v12; // [rsp+20h] [rbp-D8h]
  __int64 v13; // [rsp+28h] [rbp-D0h]
  __int64 v14; // [rsp+30h] [rbp-C8h] BYREF
  HANDLE Handle; // [rsp+38h] [rbp-C0h] BYREF
  OBJECT_ATTRIBUTES TargetKey; // [rsp+40h] [rbp-B8h] BYREF
  OBJECT_ATTRIBUTES SourceFile; // [rsp+70h] [rbp-88h] BYREF
  UNICODE_STRING DestinationString; // [rsp+A0h] [rbp-58h] BYREF
  UNICODE_STRING v19; // [rsp+B0h] [rbp-48h] BYREF

  memset(&SourceFile, 0, 44);
  memset(&TargetKey, 0, 44);
  v14 = 0LL;
  v19 = 0LL;
  DestinationString = 0LL;
  for ( i = 0; ; ++i )
  {
    v6 = 0LL;
    Handle = 0LL;
    if ( BiDoesHiveExist(a2) )
    {
      v7 = BiOpenKeyNonBcd(0LL, L"\\Registry\\Machine", 0xF003Fu, &Handle);
      v8 = v7;
      if ( v7 < 0 )
      {
        BiLogMessage(
          4LL,
          (__int64)L"Failed open key %ws. Status: %x",
          (__int64)L"\\Registry\\Machine",
          (unsigned int)v7);
        v6 = Handle;
      }
      else
      {
        RtlInitUnicodeString(&DestinationString, SourceString);
        TargetKey.Length = 48;
        v6 = Handle;
        TargetKey.RootDirectory = Handle;
        TargetKey.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
        TargetKey.ObjectName = &DestinationString;
        *(_OWORD *)&TargetKey.SecurityDescriptor = 0LL;
        RtlInitUnicodeString(&v19, (PCWSTR)(a2 + 12));
        SourceFile.Length = 48;
        SourceFile.RootDirectory = 0LL;
        SourceFile.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
        SourceFile.ObjectName = &v19;
        *(_OWORD *)&SourceFile.SecurityDescriptor = 0LL;
        v9 = BiAcquirePrivilege(0x12u, (__int64)&v14);
        v8 = v9;
        if ( v9 < 0 )
        {
          BiLogMessage(
            4LL,
            (__int64)L"Failed to acquire permissions to load hive. Status: %x",
            (__int64)L"\\Registry\\Machine",
            (unsigned int)v9);
        }
        else
        {
          v8 = ZwLoadKey2(&TargetKey, &SourceFile, 0x1780u);
          if ( v8 < 0 )
          {
            v8 = ZwLoadKey2(&TargetKey, &SourceFile, 0x1380u);
          }
          if ( v8 < 0 )
          {
            v8 = ZwLoadKey(&TargetKey, &SourceFile);
          }
          BiReleasePrivilege((__int64)&v14);
          if ( v8 < 0 )
          {
            v11 = 2LL;
            if ( v8 != STATUS_ACCESS_DENIED )
            {
              v11 = 4LL;
            }
            LODWORD(v13) = v8;
            BiLogMessage(
              v11,
              (__int64)L"Failed load key %ws. Flags: 0x%x File: %s Status: %x",
              (__int64)SourceString,
              576LL,
              a2 + 12,
              v13,
              v14);
          }
          else
          {
            v8 = ZwOpenKey(a3, KEY_READ, &TargetKey);
            if ( v8 < 0 )
            {
              BiAcquirePrivilege(0x11u, (__int64)&v14);
              ZwUnloadKey(&TargetKey);
              BiReleasePrivilege((__int64)&v14);
              LODWORD(v12) = v8;
              BiLogMessage(
                4LL,
                (__int64)L"Failed open newly loaded key %ws. Flags: 0x%x Status: %x",
                (__int64)SourceString,
                576LL,
                v12);
            }
          }
        }
      }
    }
    else
    {
      v8 = STATUS_NO_SUCH_FILE;
    }
    if ( v6 )
    {
      ZwClose(v6);
    }
    if ( v8 != STATUS_NO_LOG_SPACE )
    {
      break;
    }
    __debugbreak();
    if ( i >= 5 )
    {
      break;
    }
  }
  return (unsigned int)v8;
}
