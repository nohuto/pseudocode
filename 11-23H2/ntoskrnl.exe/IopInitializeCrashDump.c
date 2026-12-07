/*
 * XREFs of IopInitializeCrashDump
 * Callers:
 *     IoConfigureCrashDump
 *     IoInitializeCrashDump
 *     IopInitCrashDumpRegCallback
 * Callees:
 *     _guard_dispatch_icall
 *     FsRtlIssueFileNotificationFsctl
 *     IopDumpTraceInitializeCrashDumpFailure
 *     IopDumpTraceLoadCrashDumpDriverFailure
 *     IopInitializeRemovePagesArray
 *     IopLoadCrashdumpDriver
 *     IopReadDumpRegistry
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     SecureDump_GetSecureDumpSettings
 */

char __fastcall IopInitializeCrashDump(__int64 a1, __int128 *a2)
{
  int CrashdumpDriver; // eax
  int v6; // eax
  void *v7; // rcx
  __int64 v8; // rdx
  __int128 v9; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v10[4]; // [rsp+40h] [rbp-30h] BYREF
  char v11; // [rsp+60h] [rbp-10h]
  __int16 v12; // [rsp+61h] [rbp-Fh]
  char v13; // [rsp+63h] [rbp-Dh]
  PVOID Object; // [rsp+90h] [rbp+20h] BYREF

  LODWORD(Object) = 0;
  *(_QWORD *)&v9 = 0LL;
  DWORD2(v9) = 0;
  if ( !ForceDumpDisabled && AllowCrashDump )
  {
    IopReadDumpRegistry(a1, &Object);
    if ( CrashdmpImageEntry && CrashdmpDumpBlock && CrashdmpInitialized || !(_DWORD)Object )
    {
      return 1;
    }
    if ( CrashdmpImageEntry || (CrashdumpDriver = IopLoadCrashdumpDriver(), CrashdumpDriver >= 0) )
    {
      if ( (int)SecureDump_GetSecureDumpSettings((__int64)&v9) >= 0 )
      {
        if ( !(_BYTE)v9
          || qword_140C6AD68
          && (v10[3] = *(_QWORD *)((char *)&v9 + 4),
              v11 = BYTE1(v9),
              v10[1] = SecureDump_Get_SecureDumpHeader,
              v10[2] = SecureDump_Encrypt_DmpData,
              v10[0] = 40LL,
              v12 = 0,
              v13 = 0,
              (int)qword_140C6AD68(v10) >= 0) )
        {
          v9 = *a2;
          v6 = ((__int64 (__fastcall *)(__int64, __int64 *, __int128 *))qword_140C6AD08)(a1, &CrashdmpDumpBlock, &v9);
          if ( v6 >= 0 )
          {
            CrashdmpInitialized = 1;
            v7 = *(void **)(CrashdmpDumpBlock + 1352);
            if ( !v7 )
            {
              if ( !a1 )
              {
LABEL_16:
                if ( *(_DWORD *)(CrashdmpDumpBlock + 1336) == 6 && *(_QWORD *)(CrashdmpDumpBlock + 8) )
                {
                  if ( UseRemovePagesArray )
                  {
                    IopInitializeRemovePagesArray();
                  }
                }
                return 1;
              }
              v7 = (void *)a1;
            }
            Object = 0LL;
            if ( ObReferenceObjectByHandle(v7, 0, (POBJECT_TYPE)IoFileObjectType, 0, &Object, 0LL) >= 0 )
            {
              FsRtlIssueFileNotificationFsctl(
                (PFILE_OBJECT)Object,
                v8,
                (__int128 *)&FILE_TYPE_NOTIFICATION_GUID_CRASHDUMP_FILE);
              ObfDereferenceObject(Object);
            }
            goto LABEL_16;
          }
          CrashdmpDumpBlock = 0LL;
          IopDumpTraceInitializeCrashDumpFailure(v6);
        }
      }
    }
    else
    {
      IopDumpTraceLoadCrashDumpDriverFailure(CrashdumpDriver);
    }
  }
  return 0;
}
