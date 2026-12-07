/*
 * XREFs of wcschr
 * Callers:
 *     _CmGetDeviceInterfaceReferenceString
 *     _CmGetDeviceInterfaceSubkeyPath
 *     _CmGetDeviceInterfaceSymbolicLinkName
 *     _CmGetDeviceRegPropWorker
 *     _CmGetMatchingDeviceListForSubkey
 *     _CmSplitDevicePanelId
 *     _RegRtlCreateTreeTransacted
 *     AslPathClean
 *     BiCreateFileDeviceElement
 *     BiCreatePartitionDevice
 *     BiDoesHiveKeyExist
 *     DrvDbDeleteObjectSubKey
 *     DrvDbGetDeviceIdMappedProperty
 *     DrvDbGetObjectDatabaseNode
 *     DrvDbSetDeviceIdDriverInfMatches
 *     DrvDbSplitDeviceIdDriverInfMatch
 *     DrvDbValidateDeviceIdName
 *     DrvDbValidateDriverDatabaseName
 *     DrvDbValidateDriverInfFileName
 *     EtwpCovSampSplitSegments
 *     EtwpGenerateFileName
 *     LocalGetSDDLDeliminator
 *     LocalpConvertStringSidToSid
 *     MmCallDllInitialize
 *     PiDevCfgFindDeviceDriver
 *     PiDevCfgParsePropertyKeyName
 *     PiDevCfgQueryIncludedDriverConfigurations
 *     PiDevCfgResolveVariableKeyHandle
 *     PiDevCfgSplitDriverConfigurationId
 *     PiGetDeviceRegistryProperty
 *     PiGetDeviceRegProperty
 *     PiNormalizeDeviceText
 *     PiPnpRtlGetFilteredDeviceList
 *     PiProcessNewDeviceNode
 *     PiSwFindSwDevice
 *     SdbpCreateSearchPathPartsFromPath
 *     SdbQueryDataExTagID
 *     SepParseElamCertResources
 *     SmUniqueIdParseProductName
 * Callees:
 *     <none>
 */

wchar_t *__cdecl wcschr(const wchar_t *Str, wchar_t Ch)
{
  wchar_t v2; // ax
  wchar_t v3; // r8

  v2 = *Str;
  if ( *Str )
  {
    v3 = *Str;
    do
    {
      v2 = v3;
      if ( v3 == Ch )
      {
        break;
      }
      v2 = *++Str;
      v3 = *Str;
    }
    while ( *Str );
  }
  if ( v2 != Ch )
  {
    return 0LL;
  }
  return (wchar_t *)Str;
}
