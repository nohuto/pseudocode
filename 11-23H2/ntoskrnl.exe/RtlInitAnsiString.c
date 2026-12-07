/*
 * XREFs of RtlInitAnsiString
 * Callers:
 *     ?ScAnsiToUnicodeString@@YAJPEADPEAU_UNICODE_STRING@@@Z
 *     AslStringAnsiToUnicode
 *     CmLogMcUpdateStatus
 *     CmpAddProcessorConfigurationEntry
 *     CmpAddRemoveContainerToCLFSLog
 *     CmpInitializeDriverStores
 *     CmpInitializeLoadOptions
 *     CmpInitializeRegistryNode
 *     CmpSetSystemBiosInformation
 *     CmpSetVersionData
 *     CmpSetVideoBiosInformation
 *     EmpInfParseGetGuidFromName
 *     EmpParseEntryTypes
 *     EtwpBuildProcessEvent
 *     EtwWmitraceWorker
 *     ExpSystemErrorHandler2
 *     HalMatchAcpiOemId
 *     InitBootProcessor
 *     IopApplySystemPartitionProt
 *     IopCheckDiskName
 *     IopCopyBootLogRegistryToFile
 *     IopCreateArcNames
 *     IopCreateArcNamesCd
 *     IopCreateUnicodeFromAnsiBuffer
 *     IopGetBootDiskInformation
 *     IopGetBootDiskInformationLite
 *     IopMarkBootPartition
 *     KdInitSystem
 *     KsepGetModuleInfoByName
 *     MiLogFailedDriverLoad
 *     MiResolveImageReferences
 *     NtQuerySystemEnvironmentValue
 *     ObCheckRefTraceProcess
 *     Phase1InitializationDiscard
 *     PiGetDefaultMessageString
 *     PipCriticalDeviceWaitCallback
 *     PiUEventHandleVetoEvent
 *     PnpLogVetoInformation
 *     PopEmModuleAddressMatchCallback
 *     PopEmUpdateDeviceConstraintCallback
 *     PopPowerRequestStatsGetIdForRequest
 *     RamdiskStart
 *     RtlInitUTF8String
 *     RtlIsApiSetImplemented
 *     SepInitializationPhase1
 *     WheaGetCurrentProcessName
 *     WmipCheckSMBiosSysInfoString
 *     WmipDriverEntry
 *     WmipGetSMBiosString
 *     WmipQueryWmiRegInfo
 * Callees:
 *     <none>
 */

void __stdcall RtlInitAnsiString(PSTRING DestinationString, PCSZ SourceString)
{
  unsigned __int64 v2; // rax

  *(_QWORD *)&DestinationString->Length = 0LL;
  DestinationString->Buffer = (char *)SourceString;
  if ( SourceString )
  {
    v2 = -1LL;
    do
    {
      ++v2;
    }
    while ( SourceString[v2] );
    if ( v2 >= 0xFFFF )
    {
      LOWORD(v2) = -2;
    }
    DestinationString->Length = v2;
    DestinationString->MaximumLength = v2 + 1;
  }
}
