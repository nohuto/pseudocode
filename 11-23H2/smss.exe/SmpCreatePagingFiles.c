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

void SmpCreatePagingFiles()
{
  int VolumeDescriptors; // edx
  signed __int32 v1; // ecx
  __int64 v2; // rax
  const UNICODE_STRING *i; // rbx
  PVOID *v4; // rbx
  _UNICODE_STRING *v5; // rdi
  PVOID *v6; // rax
  _UNICODE_STRING **Buffer; // rcx
  signed __int32 v8; // ecx
  PVOID *v9; // rsi
  char v10; // di
  int v11; // eax
  int v12; // eax
  __int16 v13; // dx
  _UNICODE_STRING BaseAddress; // [rsp+20h] [rbp-28h] BYREF
  __int64 *v15; // [rsp+50h] [rbp+8h] BYREF
  int SystemInformation; // [rsp+58h] [rbp+10h] BYREF

  SystemInformation = 0;
  BaseAddress = 0LL;
  SmpCreateDedicatedMemoryPagefile();
  VolumeDescriptors = SmpBuildFilesStringFromList((const UNICODE_STRING *)&SmpExistingPageFilesList, &BaseAddress);
  if ( VolumeDescriptors < 0 )
  {
    v1 = _InterlockedIncrement(SmpGlobalLog) % 64;
    v2 = 2LL * v1;
    SmpGlobalLog[4 * v1 + 2] = 2881;
LABEL_3:
    SmpGlobalLog[2 * v2 + 3] = VolumeDescriptors;
    *(_QWORD *)&SmpGlobalLog[2 * v2 + 4] = 0LL;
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
  v4 = (PVOID *)SmpPagingFileList;
  while ( v4 != &SmpPagingFileList )
  {
    v5 = (_UNICODE_STRING *)v4;
    SmpCreatePagingFileDescriptor((__int128 *)v4 + 1);
    v6 = (PVOID *)*v4;
    v4 = v6;
    if ( v6[1] != v5 || (Buffer = (_UNICODE_STRING **)v5->Buffer, *Buffer != v5) )
    {
      __fastfail(3u);
    }
    *Buffer = (_UNICODE_STRING *)v6;
    v6[1] = Buffer;
    SmpDeallocSavedRegistryEntry(v5);
  }
  if ( !SmpNumberOfPagefileDescriptors && !SmpRegistrySpecifierPresent )
  {
    SmpCleanupStalePageFiles();
    goto LABEL_32;
  }
  VolumeDescriptors = SmpCreateVolumeDescriptors();
  if ( VolumeDescriptors < 0 )
  {
    v8 = _InterlockedIncrement(SmpGlobalLog) % 64;
    v2 = 2LL * v8;
    SmpGlobalLog[4 * v8 + 2] = 2963;
    goto LABEL_3;
  }
  SmpAdjustPagefileSizeforLowStorage();
  v9 = (PVOID *)SmpPagingFileDescriptorList;
  v10 = 0;
  if ( SmpPagingFileDescriptorList != &SmpPagingFileDescriptorList )
  {
    do
    {
      v11 = SmpProcessPagefileDescriptor((__int64)v9);
      v9 = (PVOID *)*v9;
      if ( v11 >= 0 )
      {
        v10 = 1;
      }
    }
    while ( v9 != &SmpPagingFileDescriptorList );
    if ( v10 )
    {
      goto LABEL_24;
    }
  }
  if ( (int)SmpCreateEmergencyPagingFile() >= 0 )
  {
LABEL_24:
    v12 = SmpCreateWorkingSetSwapPagingFile(&v15);
    if ( v12 < 0 )
    {
      if ( v12 != -1073741710 || SmpNumberOfPagefilesCreated != 1 )
      {
        goto LABEL_31;
      }
      v13 = 63;
      goto LABEL_30;
    }
    if ( (v15[2] & 0x10) != 0 )
    {
      v13 = *((_WORD *)v15 + 14);
LABEL_30:
      SmpEnableSwapOnPagingFiles((__int64 **)&SmpPagingFileDescriptorList, v13);
    }
  }
LABEL_31:
  SmpCleanupStalePageFiles();
  SmpRecordCreatedPageFiles(v10 == 0, (__int64)&BaseAddress);
LABEL_32:
  if ( BaseAddress.Buffer )
  {
    RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, BaseAddress.Buffer);
  }
}
