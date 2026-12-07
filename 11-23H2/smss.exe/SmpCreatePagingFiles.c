/*
 * XREFs of SmpCreatePagingFiles
 * Callers:
 *     SmpAsyncMemoryConfiguration
 * Callees:
 *     SmpAdjustPagefileSizeforLowStorage
 *     SmpBuildFilesStringFromList
 *     SmpCheckForCrashDump
 *     SmpCleanupStalePageFiles
 *     SmpCreateDedicatedMemoryPagefile
 *     SmpCreateEmergencyPagingFile
 *     SmpCreatePagingFileDescriptor
 *     SmpCreateVolumeDescriptors
 *     SmpCreateWorkingSetSwapPagingFile
 *     SmpDeallocSavedRegistryEntry
 *     SmpEnableSwapOnPagingFiles
 *     SmpProcessPagefileDescriptor
 *     SmpRecordCreatedPageFiles
 *     SmpSaveOldPageFiles
 */

void __fastcall SmpCreatePagingFiles(__int64 a1)
{
  int VolumeDescriptors; // edx
  signed __int32 v2; // ecx
  __int64 v3; // rax
  const UNICODE_STRING *i; // rbx
  PVOID *v5; // rbx
  _UNICODE_STRING *v6; // rdi
  PVOID *v7; // rax
  _UNICODE_STRING **Buffer; // rcx
  signed __int32 v9; // ecx
  PVOID *v10; // rsi
  char v11; // di
  int v12; // eax
  int v13; // eax
  __int16 v14; // dx
  _UNICODE_STRING BaseAddress; // [rsp+20h] [rbp-28h] BYREF
  __int64 *v16; // [rsp+50h] [rbp+8h] BYREF
  int SystemInformation; // [rsp+58h] [rbp+10h] BYREF

  SystemInformation = 0;
  BaseAddress = 0LL;
  SmpCreateDedicatedMemoryPagefile(a1);
  VolumeDescriptors = SmpBuildFilesStringFromList((const UNICODE_STRING *)&SmpExistingPageFilesList, &BaseAddress);
  if ( VolumeDescriptors < 0 )
  {
    v2 = _InterlockedIncrement(SmpGlobalLog) % 64;
    v3 = 2LL * v2;
    SmpGlobalLog[4 * v2 + 2] = 2881;
LABEL_3:
    SmpGlobalLog[2 * v3 + 3] = VolumeDescriptors;
    *(_QWORD *)&SmpGlobalLog[2 * v3 + 4] = 0LL;
    goto LABEL_32;
  }
  SmpSaveOldPageFiles();
  for ( i = (const UNICODE_STRING *)SmpExistingPageFilesList;
        i != (const UNICODE_STRING *)&SmpExistingPageFilesList;
        i = *(const UNICODE_STRING **)&i->Length )
  {
    SmpCheckForCrashDump(i + 1);
  }
  SystemInformation = 2;
  NtSetSystemInformation(SystemCrashDumpStateInformation, &SystemInformation, 4u);
  v5 = (PVOID *)SmpPagingFileList;
  while ( v5 != &SmpPagingFileList )
  {
    v6 = (_UNICODE_STRING *)v5;
    SmpCreatePagingFileDescriptor((__int128 *)v5 + 1);
    v7 = (PVOID *)*v5;
    v5 = v7;
    if ( v7[1] != v6 || (Buffer = (_UNICODE_STRING **)v6->Buffer, *Buffer != v6) )
    {
      __fastfail(3u);
    }
    *Buffer = (_UNICODE_STRING *)v7;
    v7[1] = Buffer;
    SmpDeallocSavedRegistryEntry(v6);
  }
  if ( !SmpNumberOfPagefileDescriptors && !SmpRegistrySpecifierPresent )
  {
    SmpCleanupStalePageFiles();
    goto LABEL_32;
  }
  VolumeDescriptors = SmpCreateVolumeDescriptors();
  if ( VolumeDescriptors < 0 )
  {
    v9 = _InterlockedIncrement(SmpGlobalLog) % 64;
    v3 = 2LL * v9;
    SmpGlobalLog[4 * v9 + 2] = 2963;
    goto LABEL_3;
  }
  SmpAdjustPagefileSizeforLowStorage();
  v10 = (PVOID *)SmpPagingFileDescriptorList;
  v11 = 0;
  if ( SmpPagingFileDescriptorList != &SmpPagingFileDescriptorList )
  {
    do
    {
      v12 = SmpProcessPagefileDescriptor((__int64)v10);
      v10 = (PVOID *)*v10;
      if ( v12 >= 0 )
      {
        v11 = 1;
      }
    }
    while ( v10 != &SmpPagingFileDescriptorList );
    if ( v11 )
    {
      goto LABEL_24;
    }
  }
  if ( (int)SmpCreateEmergencyPagingFile() >= 0 )
  {
LABEL_24:
    v13 = SmpCreateWorkingSetSwapPagingFile(&v16);
    if ( v13 < 0 )
    {
      if ( v13 != -1073741710 || SmpNumberOfPagefilesCreated != 1 )
      {
        goto LABEL_31;
      }
      v14 = 63;
      goto LABEL_30;
    }
    if ( (v16[2] & 0x10) != 0 )
    {
      v14 = *((_WORD *)v16 + 14);
LABEL_30:
      SmpEnableSwapOnPagingFiles((__int64 **)&SmpPagingFileDescriptorList, v14);
    }
  }
LABEL_31:
  SmpCleanupStalePageFiles();
  SmpRecordCreatedPageFiles(v11 == 0, (__int64)&BaseAddress);
LABEL_32:
  if ( BaseAddress.Buffer )
  {
    RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, BaseAddress.Buffer);
  }
}
