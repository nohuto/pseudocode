/*
 * XREFs of SmpAsyncMemoryConfiguration
 * Callers:
 *     <none>
 * Callees:
 *     SmpCheckMemoryCoolingCompatibility
 *     SmpCreatePagingFiles
 *     SmpEnableCachingOnDedicatedMemory
 *     SmpIsRamdiskBoot
 *     SmpNtSerializeBoot
 *     SmpPagefileInitialize
 */

void __fastcall SmpAsyncMemoryConfiguration(PTP_CALLBACK_INSTANCE Instance, PVOID Context, PTP_WORK Work)
{
  char v3; // bl
  char v4; // al
  _DWORD SystemInformation[6]; // [rsp+20h] [rbp-18h] BYREF
  BOOLEAN v6; // [rsp+58h] [rbp+20h] BYREF

  SystemInformation[0] = 0;
  v3 = 1;
  if ( SmpPagefileInitialize() >= 0 )
  {
    SmpNtSerializeBoot();
    v4 = SmpHostSmss;
    if ( !SmpHostSmss )
    {
      goto LABEL_6;
    }
    if ( !SmpUseDedicatedDumpFile )
    {
      NtSetSystemInformation(SystemCrashDumpStateInformation, SystemInformation, 4u);
      v4 = SmpHostSmss;
    }
    if ( !v4 )
    {
LABEL_6:
      v3 = 0;
      SmpPagefileOnOsVolume = 0;
    }
    if ( SmpMiniNTBoot == 1 )
    {
      v6 = 0;
      SmpIsRamdiskBoot(&v6);
      if ( v6 == 1 )
      {
        v3 = 0;
      }
      else
      {
        SmpPagefileOnOsVolume = 1;
      }
    }
    if ( !SmpMiniNTBoot )
    {
      SmpCheckMemoryCoolingCompatibility();
    }
    if ( v3 == 1 )
    {
      if ( !SmpMiniNTBoot )
      {
        SmpEnableCachingOnDedicatedMemory();
      }
      SmpCreatePagingFiles();
      NtInitializeRegistry(2u);
    }
    if ( SmpCrashDumpKey )
    {
      NtClose(SmpCrashDumpKey);
    }
  }
}
