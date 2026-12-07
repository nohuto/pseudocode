/*
 * XREFs of RtlGUIDFromString
 * Callers:
 *     _CmDevicePanelEnumSubkeyCallback
 *     _CmGetDeviceInterfaceClassGuid
 *     _CmGetDeviceInterfaceSubkeyPath
 *     _CmGetDeviceMappedPropertyFromComposite
 *     _CmGetDeviceMappedPropertyFromRegProp
 *     _CmSplitDevicePanelId
 *     _CmValidateDeviceInterfaceName
 *     _PnpGetGenericStorePropertyKeys
 *     _PnpIsValidGuidString
 *     BcdEnumerateObjects
 *     BiBindEfiEntries
 *     BiBuildIdentifierList
 *     BiConvertRegistryDataToElement
 *     BiGetObjectIdentifier
 *     BiGetObjectReferenceFromEfiEntry
 *     EmpInfParseGetGuidFromName
 *     EmpParseEntryTypes
 *     EtwpEnableAutoLoggerProvider
 *     EtwStartAutoLogger
 *     ExpParseSignatureName
 *     IopInitializePlugPlayServices
 *     IoVolumeDeviceNameToGuid
 *     IoVolumeDeviceToGuid
 *     PiCreateDriverSwDeviceCallback
 *     PiDcInitUpdateProperties
 *     PiDevCfgConvertPropertyFromValue
 *     PiDevCfgFindDeviceMigrationNode
 *     PiDevCfgParseInterfaceKeyName
 *     PiDevCfgParsePropertyKeyName
 *     PiDevCfgQueryDeviceMigrationNode
 *     PiDevCfgResolveVariableDeviceProperty
 *     PiDmCacheDataDecode
 *     PiDmObjectUpdateCachedCmProperty
 *     PipGenerateContainerID
 *     PipGetDriverKsrGuidRegistryValue
 *     PiPnpRtlCmActionCallback
 *     PiPnpRtlGetFilteredDeviceInterfaceList
 *     PipProcessStartPhase3
 *     PipResetDevice
 *     PiProcessNewDeviceNode
 *     PnpIsValidGuidString
 *     PopProcessWakeSourceWork
 *     RtlQueryPackageClaims
 *     RtlRaiseCustomSystemEventTrigger
 *     SddlpUuidFromString
 *     VhdAutoAttachVirtualDisks
 *     WdipSemLoadLocalGroupPolicy
 *     WdipSemLoadNextContextProvider
 *     WdipSemLoadNextEndEvent
 *     WdipSemLoadNextScenario
 *     WdipSemLoadScenarioTable
 * Callees:
 *     __security_check_cookie
 *     ScanHexFormat
 */

NTSTATUS __stdcall RtlGUIDFromString(PCUNICODE_STRING GuidString, GUID *Guid)
{
  unsigned int Length; // edx
  wchar_t *Buffer; // rcx
  unsigned int v5; // r8d
  unsigned __int8 *v6; // rdx
  unsigned __int8 *v7; // rax
  unsigned __int8 v8; // cl
  __int128 v10; // [rsp+70h] [rbp-28h] BYREF

  Length = GuidString->Length;
  Buffer = GuidString->Buffer;
  v10 = 0LL;
  if ( (unsigned int)ScanHexFormat(
                       Buffer,
                       Length >> 1,
                       L"{%08lx-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}",
                       (__int64)Guid) == -1 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v5 = 0;
  v6 = &Guid->Data4[1];
  v7 = (unsigned __int8 *)&v10 + 2;
  do
  {
    v5 += 8;
    *(v6 - 1) = *(v7 - 2);
    v6 += 8;
    v8 = *v7;
    v7 += 16;
    *(v6 - 8) = v8;
    *(v6 - 7) = *(v7 - 14);
    *(v6 - 6) = *(v7 - 12);
    *(v6 - 5) = *(v7 - 10);
    *(v6 - 4) = *(v7 - 8);
    *(v6 - 3) = *(v7 - 6);
    *(v6 - 2) = *(v7 - 4);
  }
  while ( v5 < 8 );
  return 0;
}
