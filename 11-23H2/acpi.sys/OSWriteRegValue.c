/*
 * XREFs of OSWriteRegValue
 * Callers:
 *     ACPIRegDumpAcpiTable
 *     ACPIRootInitialize
 *     ACPIRootPowerCallBack
 *     ACPIRootWorker
 *     ACPIWriteOscSupportToRegistry
 *     PnpiUpdateForceActiveBothInterrupts
 * Callees:
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall OSWriteRegValue(PCSZ SourceString, HANDLE KeyHandle, PVOID Data, ULONG DataSize)
{
  NTSTATUS v7; // eax
  unsigned __int32 v8; // ebx
  NTSTATUS v9; // eax
  ULONG DataSizeb; // [rsp+28h] [rbp-30h]
  __int64 DataSizea; // [rsp+28h] [rbp-30h]
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-28h] BYREF
  STRING SourceStringa; // [rsp+40h] [rbp-18h] BYREF

  SourceStringa = 0LL;
  DestinationString = 0LL;
  RtlInitAnsiString(&SourceStringa, SourceString);
  v7 = RtlAnsiStringToUnicodeString(&DestinationString, &SourceStringa, 1u);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v9 = ZwSetValueKey(KeyHandle, &DestinationString, 0, 3u, Data, DataSize);
    v8 = v9;
    if ( v9 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(DataSizea) = v9;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xBu,
        0x1Du,
        (LPGUID)&WPP_0ff02685c5363f18e09d8afa1fc83b4b_Traceguids,
        DataSizea,
        *(_QWORD *)&DestinationString.Length,
        DestinationString.Buffer);
    }
    RtlFreeUnicodeString(&DestinationString);
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    DataSizeb = v7;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0x16u,
      0x1Cu,
      (LPGUID)&WPP_0ff02685c5363f18e09d8afa1fc83b4b_Traceguids,
      DataSizeb,
      *(_QWORD *)&DestinationString.Length,
      DestinationString.Buffer);
  }
  return v8;
}
