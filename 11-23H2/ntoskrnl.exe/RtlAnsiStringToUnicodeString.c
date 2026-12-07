/*
 * XREFs of RtlAnsiStringToUnicodeString
 * Callers:
 *     ?ScAnsiToUnicodeString@@YAJPEADPEAU_UNICODE_STRING@@@Z
 *     AslStringAnsiToUnicode
 *     CmLogMcUpdateStatus
 *     CmpAddProcessorConfigurationEntry
 *     CmpAddRemoveContainerToCLFSLog
 *     CmpCreateHwProfileFriendlyName
 *     CmpFindControlSet
 *     CmpInitializeDriverStores
 *     CmpInitializeLoadOptions
 *     CmpInitializeRegistryNode
 *     CmpSetSystemBiosInformation
 *     CmpSetVersionData
 *     CmpSetVideoBiosInformation
 *     DifRtlAnsiStringToUnicodeStringWrapper
 *     EmpInfParseGetGuidFromName
 *     EmpParseEntryTypes
 *     EtwWmitraceWorker
 *     ExpCovReadFriendlyName
 *     ExpSystemErrorHandler2
 *     HvlDebuggerSupportInitialize
 *     InitBootProcessor
 *     IopApplySystemPartitionProt
 *     IopCopyBootLogRegistryToFile
 *     IopCreateArcNames
 *     IopCreateArcNamesCd
 *     IopCreateUnicodeFromAnsiBuffer
 *     IopGetBootDiskInformation
 *     IopInitializeBootLogging
 *     IopMarkBootPartition
 *     KsepStringAnsiToUnicode
 *     MiLogFailedDriverLoad
 *     MiResolveImageReferences
 *     MiSnapThunk
 *     NtQuerySystemEnvironmentValue
 *     ObCheckRefTraceProcess
 *     PiGetDefaultMessageString
 *     PipCriticalDeviceWaitCallback
 *     PipSmBiosGetString
 *     PiUEventHandleVetoEvent
 *     PnpLogVetoInformation
 *     PopAnsiStringToUnicodeString
 *     PopEmModuleAddressMatchCallback
 *     PopEmUpdateDeviceConstraintCallback
 *     RamdiskStart
 *     RtlCreateUnicodeStringFromAsciiz
 *     RtlInt64ToUnicodeString
 *     RtlIntegerToUnicodeString
 *     RtlIsApiSetImplemented
 *     SepInitializationPhase1
 *     WmipCheckSMBiosSysInfoString
 *     WmipDriverEntry
 *     WmipGetSMBiosString
 *     WmipQueryWmiRegInfo
 * Callees:
 *     AllocateOrValidateUnicodeStringBuffer
 *     ExFreePool
 *     RtlMultiByteToUnicodeN
 *     RtlxOemStringToUnicodeSize
 */

NTSTATUS __stdcall RtlAnsiStringToUnicodeString(
        PUNICODE_STRING DestinationString,
        PCANSI_STRING SourceString,
        BOOLEAN AllocateDestinationString)
{
  ULONG v6; // eax
  unsigned __int16 *p_MaximumLength; // r15
  wchar_t **p_Buffer; // rdi
  NTSTATUS result; // eax
  int v10; // ebx
  ULONG v11; // ecx
  ULONG BytesInUnicodeString; // [rsp+88h] [rbp+20h] BYREF

  v6 = RtlxOemStringToUnicodeSize(SourceString);
  BytesInUnicodeString = v6;
  if ( v6 > 0xFFFE )
  {
    return STATUS_INVALID_PARAMETER_2;
  }
  p_MaximumLength = &DestinationString->MaximumLength;
  p_Buffer = &DestinationString->Buffer;
  result = AllocateOrValidateUnicodeStringBuffer(
             AllocateDestinationString,
             v6,
             &DestinationString->Buffer,
             &DestinationString->MaximumLength);
  if ( result >= 0 )
  {
    v10 = RtlMultiByteToUnicodeN(
            *p_Buffer,
            *p_MaximumLength,
            &BytesInUnicodeString,
            SourceString->Buffer,
            SourceString->Length);
    if ( v10 < 0 )
    {
      if ( AllocateDestinationString )
      {
        ExFreePool(*p_Buffer);
        *p_Buffer = 0LL;
        *p_MaximumLength = 0;
      }
    }
    else
    {
      v11 = BytesInUnicodeString;
      DestinationString->Length = BytesInUnicodeString;
      (*p_Buffer)[(unsigned __int64)v11 >> 1] = 0;
    }
    return v10;
  }
  return result;
}
