/*
 * XREFs of ??0DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@PEAVDXGDEVICE@@@Z
 * Callers:
 *     ??$OpenResourceFromGlobalHandleOrNtObject@U_D3DKMT_OPENRESOURCE@@@@YAJPEAU_D3DKMT_OPENRESOURCE@@IPEAU_DXGSHAREDALLOCOBJECT@@H@Z
 *     ??$OpenResourceFromGlobalHandleOrNtObject@U_D3DKMT_OPENRESOURCEFROMNTHANDLE@@@@YAJPEAU_D3DKMT_OPENRESOURCEFROMNTHANDLE@@IPEAU_DXGSHAREDALLOCOBJECT@@H@Z
 *     ??0DXGDOORBELLAPILOCKS@@QEAA@PEAVDXGHWQUEUE@@PEAJ@Z
 *     ?ConvertHostVidPnTargetIdToVidPnSourceId@DXG_HOST_VIRTUALGPU_VMBUS@@CAJIIPEAI@Z
 *     ?CreateVirtualGpu@DXGVIRTUALGPUMANAGER_GPUP@@UEAAJPEAU_DXGKARG_CREATEVIRTUALGPU@@EEEPEAX@Z
 *     ?DestroyVirtualGpu@ADAPTER_RENDER@@QEAAJW4DXG_VIRTUAL_GPU_TYPE@@PEAU_DXGKARG_DESTROYVIRTUALGPU@@E@Z
 *     ?DxgkEvictInternal@@YAJPEAU_D3DKMT_EVICT@@HPEAD@Z
 *     ?SubmitPresentHistoryTokenFromVm@DXGADAPTER@@QEAAJIU_VIDSCH_SUBMIT_FLAGS@@PEAVDXGPRESENTHISTORYTOKENQUEUE@@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@2PEAVCRefCountedBuffer@@II3K@Z
 *     ?VmBusCreateAllocation@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ?VmBusMapGpuVirtualAddress@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ?VmBusSetExistingSysMemPages@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ?VmBusSetExistingSysMemStore@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkInvalidateCache
 *     DxgkReclaimAllocations
 *     DxgkRender
 *     DxgkSubmitCommandToHwQueueInternal
 *     DxgkUpdateAllocationProperty
 *     NtDxgkGetAvailableTrackedWorkloadIndex
 *     NtDxgkUpdateTrackedWorkload
 * Callees:
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?EnableD3Requests@DXGADAPTER@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?TryWakeUpFromD3State@DXGADAPTER@@QEAAEXZ
 *     McTemplateK0q_EtwWriteTransfer
 */

DXGDEVICELOCKONAPPROPRIATETHREADMODEL *__fastcall DXGDEVICELOCKONAPPROPRIATETHREADMODEL::DXGDEVICELOCKONAPPROPRIATETHREADMODEL(
        DXGDEVICELOCKONAPPROPRIATETHREADMODEL *this,
        struct DXGDEVICE *a2)
{
  __int64 v3; // rcx
  _DWORD *v4; // rsi
  int v5; // eax
  _KEVENT *v6; // rbx
  __int64 v7; // rbx
  _KEVENT *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // r8

  *(_QWORD *)this = a2;
  v3 = *(_QWORD *)(*((_QWORD *)a2 + 2) + 16LL);
  if ( *(int *)(v3 + 2552) >= 0x2000 || *(_BYTE *)(v3 + 2852) )
  {
    v4 = (_DWORD *)((char *)this + 8);
    v5 = *((_DWORD *)DXGGLOBAL::GetGlobal() + 340);
  }
  else
  {
    v4 = (_DWORD *)((char *)this + 8);
    v5 = 0;
  }
  *v4 = v5;
  v6 = *(_KEVENT **)(*(_QWORD *)this + 16LL);
  if ( *(_DWORD *)(*(_QWORD *)this + 464LL) == 2 )
  {
    if ( KeReadStateEvent(v6 + 5) )
    {
      goto LABEL_5;
    }
    v9 = v6 + 5;
  }
  else
  {
    if ( KeReadStateEvent(v6 + 4) )
    {
      goto LABEL_5;
    }
    v9 = v6 + 4;
  }
  KeWaitForSingleObject(v9, Executive, 0, 0, 0LL);
LABEL_5:
  v7 = *(_QWORD *)this;
  if ( *v4 )
  {
    KeEnterCriticalRegion();
    if ( ExTryAcquirePushLockSharedEx((PULONG_PTR)(v7 + 144), 0) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v7 + 160));
    }
    else
    {
      KeLeaveCriticalRegion();
      KeEnterCriticalRegion();
      DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*(_QWORD *)(v7 + 16) + 16LL));
      DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v7 + 144));
      DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*(_QWORD *)(v7 + 16) + 16LL));
      KeLeaveCriticalRegion();
    }
  }
  else
  {
    KeEnterCriticalRegion();
    if ( !ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v7 + 136), 0) )
    {
      DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*(_QWORD *)(v7 + 16) + 16LL));
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v10, &EventBlockThread, v11, 40);
      }
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v7 + 136), 1u);
      DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*(_QWORD *)(v7 + 16) + 16LL));
    }
  }
  return this;
}
