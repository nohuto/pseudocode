/*
 * XREFs of ?RtlStringCbCopyW@@YAJPEAG_KPEBG@Z
 * Callers:
 *     ?CopyDriverStore@DXGADAPTER@@QEAAJXZ
 *     ?CopyRegistryKeys@DXGADAPTER@@QEAAJXZ
 *     ?DxgkpCreateFile@@YAJPEAGKKKKPEAPEAX@Z
 *     ?DxgkpQueryRegistry@@YAJPEAVDXGADAPTER@@PEAXI@Z
 *     ?EnumDirectory@CDriverStoreCopy@@QEAAXPEAUDXGKVMB_COMMAND_GETDRIVERSTOREFILE_RETURN@@@Z
 *     ?FillInternalAdapterInfo@DXGADAPTER@@QEBAXPEAUDXGKVMB_COMMAND_GETINTERNALADAPTERINFO_RETURN@@@Z
 *     ?GenerateUmdFileName@@YAJQEAGPEBG1@Z
 *     ?GetDeviceDescriptor@DXGADAPTER@@QEBAXKPEAG@Z
 *     ?GetNextHardLink@CDriverStoreCopy@@QEAAXPEAUDXGKVMB_COMMAND_GETNEXTHARDLINK_RETURN@@@Z
 *     ?InitializePowerManagement@DXGADAPTER@@AEAAJXZ
 *     ?ProcessNextDirectory@CDriverStoreCopy@@QEAAEPEAUDXGKVMB_COMMAND_GETDRIVERSTOREFILE_RETURN@@@Z
 *     ?ProcessNextFile@CDriverStoreCopy@@QEAAXPEAUDXGKVMB_COMMAND_GETDRIVERSTOREFILE_RETURN@@@Z
 *     ?SetRootDirectory@CDriverStoreCopy@@QEAAXPEAVDXGADAPTER@@PEAUDXGKVMB_COMMAND_GETDRIVERSTOREFILE_RETURN@@@Z
 *     ?TranslateUmdFileNameToVm@@YAJPEAGIPEAK@Z
 *     ?VmBusSendGetDriverStoreFile@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJQEAGPEAKPEAEPEAU_FILE_BASIC_INFORMATION@@@Z
 *     ?VmBusSendGetNextHardLink@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJQEAG0PEAW4DXGKP_HARDLINKTYPE@@PEAW4DXGKP_HARDLINKOVERWRITETYPE@@@Z
 *     ?VmBusSendGetRegistryKeys@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAG@Z
 *     DpiGetDriverStorePath
 * Callees:
 *     RtlStringCopyWorkerW_0
 */

NTSTATUS __fastcall RtlStringCbCopyW(unsigned __int16 *a1, unsigned __int64 a2, size_t *a3)
{
  size_t v3; // rdx
  NTSTATUS result; // eax
  size_t v5; // [rsp+20h] [rbp-18h]

  v3 = a2 >> 1;
  if ( v3 - 1 <= 0x7FFFFFFE )
  {
    return RtlStringCopyWorkerW_0(a1, v3, a3, (STRSAFE_PCNZWCH)a3, v5);
  }
  result = STATUS_INVALID_PARAMETER;
  if ( v3 )
  {
    *a1 = 0;
  }
  return result;
}
