/*
 * XREFs of wcsrchr
 * Callers:
 *     _CmDeleteDevicePanelRegKeyWorker
 *     _CmDeleteDeviceRegKeyWorker
 *     _RegRtlDeletePathInternal
 *     AslPathSplit
 *     BiTranslateSymbolicLinkFile
 *     CmpGetSystemRelativeRegistryHiveFilePath
 *     DrvDbDeleteObjectSubKey
 *     DrvDbGetDriverPackageMappedProperty
 *     EtwpGenerateFileName
 *     PiDevCfgQueryIncludedDriverConfigurations
 *     PiDqDeleteUserObject
 *     PiIsDriverBlocked
 *     PiLookupInDDBCache
 *     PiUpdateDriverDBCache
 *     PopBcdSetDefaultResumeObjectElements
 *     SdbGetDatabaseMatchEx
 *     SdbGetMergeRedirectPath
 * Callees:
 *     <none>
 */

wchar_t *__cdecl wcsrchr(const wchar_t *Str, wchar_t Ch)
{
  const wchar_t *v2; // r9
  wchar_t *v3; // r8

  v2 = Str;
  v3 = 0LL;
  while ( *Str++ )
  {
    ;
  }
  do
  {
    --Str;
  }
  while ( Str != v2 && *Str != Ch );
  if ( *Str == Ch )
  {
    return (wchar_t *)Str;
  }
  return v3;
}
