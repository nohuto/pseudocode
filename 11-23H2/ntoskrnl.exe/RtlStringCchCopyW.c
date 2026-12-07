/*
 * XREFs of RtlStringCchCopyW
 * Callers:
 *     _CmDeviceClassesSubkeyCallback
 *     _CmDevicePanelEnumSubkeyCallback
 *     _CmEnumSubkeyCallback
 *     _CmGetDeviceContainerIdFromBase
 *     AslEnvGetSysNativeDirPathForGuestBuf
 *     AslEnvGetSystem32DirPathBuf
 *     AslPathCombine
 *     AslPathSplit
 *     AslPathWildcardFindFirst
 *     AslpEnvResolveVars
 *     AslpFileQueryVersionString
 *     AslStringDuplicate
 *     CarCopyRuleViolationDetails
 *     CarpSaveViolationSnapshot
 *     DbgkWerCaptureLiveKernelDump2
 *     DrvDbGetObjectSubKeyCallback
 *     IopStoreSystemPartitionInformation
 *     PdcPortOpenCommon
 *     PipMakeGloballyUniqueId
 *     PnpNotifyUserModeDeviceRemoval
 *     PopFxInitializeSocSubsystemStaticInfo
 *     PopLogNotifyDevice
 *     PpmRegisterProfiles
 *     SdbpCreateSearchDBContext
 *     SdbpGetPathAppPatchPreRS3
 *     SdbQueryDataExTagID
 *     TtmNotifyDeviceArrival
 *     TtmpPublishDeviceEvent
 *     WmipMangleInstanceName
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlStringCchCopyW(NTSTRSAFE_PWSTR pszDest, size_t cchDest, NTSTRSAFE_PCWSTR pszSrc)
{
  size_t v3; // r9
  NTSTATUS v4; // r11d
  signed __int64 v5; // r8
  wchar_t v6; // ax
  NTSTATUS result; // eax

  if ( cchDest - 1 <= 0x7FFFFFFE )
  {
    v3 = 2147483646 - cchDest;
    v4 = 0;
    v5 = (char *)pszSrc - (char *)pszDest;
    while ( v3 + cchDest )
    {
      v6 = *(NTSTRSAFE_PWSTR)((char *)pszDest + v5);
      if ( !v6 )
      {
        if ( !cchDest )
        {
LABEL_6:
          --pszDest;
          v4 = STATUS_BUFFER_OVERFLOW;
          break;
        }
        break;
      }
      *pszDest++ = v6;
      if ( !--cchDest )
      {
        goto LABEL_6;
      }
    }
    result = v4;
    goto LABEL_9;
  }
  result = STATUS_INVALID_PARAMETER;
  if ( cchDest )
  {
LABEL_9:
    *pszDest = 0;
  }
  return result;
}
