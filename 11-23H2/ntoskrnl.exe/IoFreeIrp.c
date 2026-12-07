/*
 * XREFs of IoFreeIrp
 * Callers:
 *     ?Read@NT_DISK@@UEAAJ_KKPEAE@Z
 *     ?SmpDeviceIoCompletion@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@PEAX@Z
 *     ?Write@NT_DISK@@UEAAJ_KKPEAE@Z
 *     CmpFileFlushAndPurge
 *     CmpGetVolumeClusterSize
 *     DifIoFreeIrpWrapper
 *     FsRtlGetFileExtents
 *     FsRtlKernelFsControlFile
 *     FsRtlMdlReadEx
 *     FsRtlPrepareMdlWriteEx
 *     FsRtlQueryInformationFile
 *     FsRtlQueryKernelEaFile
 *     FsRtlSetKernelEaFile
 *     IoCancelFileOpen
 *     IopBuildAsynchronousFsdRequest
 *     IopBuildDeviceIoControlRequest
 *     IopCancelIrpsInFileObjectList
 *     IopCancelPendingEject
 *     IopCloseFile
 *     IopCompletePageWrite
 *     IopCompleteRequest
 *     IopDeleteFile
 *     IopDeviceEjectComplete
 *     IopDropIrp
 *     IopExceptionCleanupEx
 *     IopfCompleteRequest
 *     IopFreeCompletionListPackets
 *     IopParseDevice
 *     IopUserRundown
 *     IoRemoveIoCompletion
 *     PnpDeviceCompletionRoutine
 *     PnpDiagnosticCompletionRoutine
 *     PopAcquireCoolingInterface
 *     PopConnectToPolicyDevice
 *     PopFreeIrp
 *     PopFxDestroyDeviceDpm
 *     PopPolicyDeviceRemove
 *     SmKmFileInfoCleanup
 *     SmKmIsVolumeIoPossible
 *     VfIrpSendSynchronousIrp
 *     WmipGetFilePDO
 *     WmipSendWmiIrp
 *     WmipSendWmiIrpToTraceDeviceList
 *     WmipSetTraceNotify
 * Callees:
 *     IopFreeIrp
 *     IovFreeIrpPrivate
 */

void __stdcall IoFreeIrp(PIRP Irp)
{
  __int64 v1; // rdx
  __int64 v2; // r8

  if ( IopDispatchFreeIrp )
  {
    IovFreeIrpPrivate((ULONG_PTR)Irp);
  }
  else
  {
    IopFreeIrp((ULONG_PTR)Irp, v1, v2);
  }
}
