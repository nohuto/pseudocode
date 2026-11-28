/*
 * XREFs of CloseHandle @ 0x180040CA0
 * Callers:
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800087B8 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18000B1F8 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z @ 0x18001519C (-VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z.c)
 *     ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800186E4 (-LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@.c)
 *     ?OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x18001BDE0 (-OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PE.c)
 *     ?GetAppContainerSid@SidHelper@Common@@SAJPEAXPEAW4_APPCONTAINER_SID_TYPE@@K0@Z @ 0x18001C214 (-GetAppContainerSid@SidHelper@Common@@SAJPEAXPEAW4_APPCONTAINER_SID_TYPE@@K0@Z.c)
 *     _lambda_d69ffc95c5ad1b94c174ab09df953841_::operator() @ 0x18001D520 (_lambda_d69ffc95c5ad1b94c174ab09df953841_--operator().c)
 *     BaseCopyStream @ 0x18001E5FC (BaseCopyStream.c)
 *     BaseNlsThreadCleanup @ 0x1800342D8 (BaseNlsThreadCleanup.c)
 *     BasepGetVolumeNameFromReparsePoint @ 0x1800419D0 (BasepGetVolumeNameFromReparsePoint.c)
 *     GetVolumeNameForRoot @ 0x180042B94 (GetVolumeNameForRoot.c)
 *     OutputDebugStringA @ 0x180052050 (OutputDebugStringA.c)
 *     CopyFileExW @ 0x1800632F0 (CopyFileExW.c)
 *     BasepCopyFileExW @ 0x180063440 (BasepCopyFileExW.c)
 *     BasepProcessNameGrafting @ 0x180066DF0 (BasepProcessNameGrafting.c)
 *     MoveFileWithProgressTransactedW @ 0x1800753C0 (MoveFileWithProgressTransactedW.c)
 *     ?ReleaseAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180081F9C (-ReleaseAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x180083518 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     FindCloseChangeNotification @ 0x180086D40 (FindCloseChangeNotification.c)
 *     _ExtractVersionResource16W @ 0x18008715C (_ExtractVersionResource16W.c)
 *     BasepReleaseDataFileHandle @ 0x18008A224 (BasepReleaseDataFileHandle.c)
 *     ReplaceFileExInternal @ 0x18008F540 (ReplaceFileExInternal.c)
 *     BasepNotifyTrackingService @ 0x180090990 (BasepNotifyTrackingService.c)
 *     FindFirstVolumeW @ 0x180092440 (FindFirstVolumeW.c)
 *     BasepGetVolumeGUIDFromNTName @ 0x1800925F0 (BasepGetVolumeGUIDFromNTName.c)
 *     BasepGetVolumeDosLetterNameFromNTName @ 0x180092DB4 (BasepGetVolumeDosLetterNameFromNTName.c)
 *     GetVolumePathNamesForVolumeNameW @ 0x180092FF0 (GetVolumePathNamesForVolumeNameW.c)
 *     GetFileVersionInfoByHandle @ 0x1800AE570 (GetFileVersionInfoByHandle.c)
 *     CopyFile2 @ 0x1800AF1B0 (CopyFile2.c)
 *     CallNamedPipeW @ 0x1800AF340 (CallNamedPipeW.c)
 *     GetProcessVersion @ 0x1800AF710 (GetProcessVersion.c)
 *     _lambda_e855ed27ec0d185802d332c482001451_::operator() @ 0x1800AFA3C (_lambda_e855ed27ec0d185802d332c482001451_--operator().c)
 *     _lambda_9073771774db34276c44eea49def1564_::operator() @ 0x1800AFE44 (_lambda_9073771774db34276c44eea49def1564_--operator().c)
 *     PrivCopyFileExW @ 0x1800B22E0 (PrivCopyFileExW.c)
 *     DeleteVolumeMountPointW @ 0x1800B3B50 (DeleteVolumeMountPointW.c)
 *     DeleteVolumeNameForRoot @ 0x1800B3C0C (DeleteVolumeNameForRoot.c)
 *     ?IsFileSystemObjectTrustable@TrustLabelAceHelpers@@SAJPEBGPEAX_N22PEA_N@Z @ 0x1800BEC6C (-IsFileSystemObjectTrustable@TrustLabelAceHelpers@@SAJPEBGPEAX_N22PEA_N@Z.c)
 *     FileInUse @ 0x1800F5EF8 (FileInUse.c)
 *     GetDirOfFile @ 0x1800F5F54 (GetDirOfFile.c)
 *     BasepCheckCopyChunkFile @ 0x1800F7D58 (BasepCheckCopyChunkFile.c)
 *     BasepCopyFileCancelEventCallback @ 0x1800F85C0 (BasepCopyFileCancelEventCallback.c)
 *     BasepCsvCheckCopyChunkFile @ 0x1800F89E4 (BasepCsvCheckCopyChunkFile.c)
 *     BasepCsvEnableDirectIO @ 0x1800F8D24 (BasepCsvEnableDirectIO.c)
 *     BasepDisableLocalFileBuffering @ 0x1800F8E70 (BasepDisableLocalFileBuffering.c)
 *     BasepOpenFileForWrite @ 0x1800F93E8 (BasepOpenFileForWrite.c)
 *     BasepOpenRestartableFile @ 0x1800F95D8 (BasepOpenRestartableFile.c)
 *     BasepRemotePrefetchSource @ 0x1800F9DB0 (BasepRemotePrefetchSource.c)
 *     BasepRequestCompressedTrafficForFile @ 0x1800F9EF8 (BasepRequestCompressedTrafficForFile.c)
 *     BasepWriteRestartState @ 0x1800FA184 (BasepWriteRestartState.c)
 *     CopyNameGraftNow @ 0x1800FA4A4 (CopyNameGraftNow.c)
 *     CreateDirectoryExW @ 0x1800FB400 (CreateDirectoryExW.c)
 *     CreateFile2FromAppW @ 0x1800FDC40 (CreateFile2FromAppW.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180102690 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x180102754 (--1-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@wil@.c)
 *     ?Acquire@StateLock@@QEAAJII@Z @ 0x1801180C8 (-Acquire@StateLock@@QEAAJII@Z.c)
 *     ?Close@StateLock@@SAJPEAU_HSTATE_LOCK@@@Z @ 0x180118480 (-Close@StateLock@@SAJPEAU_HSTATE_LOCK@@@Z.c)
 *     ?Unregister@StateLock@@SAJPEAXI@Z @ 0x1801186C0 (-Unregister@StateLock@@SAJPEAXI@Z.c)
 *     ReleaseStateLock @ 0x180119520 (ReleaseStateLock.c)
 *     ?DropImpersonation@AutoNoImpersonateDuringScope@Common@@QEAAJXZ @ 0x18011AED8 (-DropImpersonation@AutoNoImpersonateDuringScope@Common@@QEAAJXZ.c)
 *     ?Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z @ 0x18011B76C (-Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z.c)
 *     ?WalkFileSystemVisitor@RoamingTimestampFixer@@CAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z @ 0x18011E030 (-WalkFileSystemVisitor@RoamingTimestampFixer@@CAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z.c)
 *     WerpIsProcessInAeDebugExclusionList @ 0x18013A950 (WerpIsProcessInAeDebugExclusionList.c)
 *     WerpLaunchAeDebug @ 0x18013AB64 (WerpLaunchAeDebug.c)
 *     _ClosePseudoConsoleMembers @ 0x18013CD40 (_ClosePseudoConsoleMembers.c)
 *     CloseAllProcessHandles @ 0x180145DD8 (CloseAllProcessHandles.c)
 *     RemoveHandles @ 0x180146090 (RemoveHandles.c)
 *     ClearCommError @ 0x180146400 (ClearCommError.c)
 *     EscapeCommFunction @ 0x180146660 (EscapeCommFunction.c)
 *     GetCommConfig @ 0x1801467C0 (GetCommConfig.c)
 *     GetCommMask @ 0x180146A20 (GetCommMask.c)
 *     GetCommModemStatus @ 0x180146B10 (GetCommModemStatus.c)
 *     GetCommProperties @ 0x180146E90 (GetCommProperties.c)
 *     GetCommState @ 0x180146FA0 (GetCommState.c)
 *     GetCommTimeouts @ 0x180147350 (GetCommTimeouts.c)
 *     PurgeComm @ 0x180147580 (PurgeComm.c)
 *     SetCommConfig @ 0x180147680 (SetCommConfig.c)
 *     SetCommMask @ 0x180147780 (SetCommMask.c)
 *     SetCommState @ 0x180147890 (SetCommState.c)
 *     SetCommTimeouts @ 0x180147CD0 (SetCommTimeouts.c)
 *     SetupComm @ 0x180147DF0 (SetupComm.c)
 *     TransmitCommChar @ 0x180147F20 (TransmitCommChar.c)
 *     WaitCommEvent @ 0x180148000 (WaitCommEvent.c)
 *     ValidateAppXAliasFallback @ 0x18014B4D4 (ValidateAppXAliasFallback.c)
 *     NotifyMountMgr @ 0x18014BA30 (NotifyMountMgr.c)
 *     GetDiskSpaceInformationWCOS @ 0x18014CD30 (GetDiskSpaceInformationWCOS.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800C6360 (_guard_xfg_dispatch_icall_nop.c)
 *     SetStdHandleEx @ 0x18014D820 (SetStdHandleEx.c)
 */

BOOL __stdcall CloseHandle(HANDLE hObject)
{
  HANDLE v1; // rbx
  void (*v2)(void); // rax
  NTSTATUS v3; // eax
  HANDLE phPrevValue; // [rsp+30h] [rbp+8h] BYREF

  v1 = hObject;
  if ( (unsigned int)hObject >= 0xFFFFFFF4
    && (unsigned int)hObject <= 0xFFFFFFF6
    && SetStdHandleEx((DWORD)hObject, 0LL, &phPrevValue) )
  {
    v1 = phPrevValue;
  }
  v2 = (void (*)(void))SbSelectProcedure(2880154539LL, 1LL, "kLsE");
  if ( v2 )
    v2();
  v3 = NtClose(v1);
  if ( v3 >= 0 )
    return 1;
  BaseSetLastNTError((unsigned int)v3);
  return 0;
}
