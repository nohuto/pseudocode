/*
 * XREFs of ?CancelLinkTrainingTimer@DMMVIDEOPRESENTTARGET@@QEAAXXZ
 * Callers:
 *     ??1DMMVIDEOPRESENTTARGET@@UEAA@XZ
 *     ?DestroyDynamicVideoPresentTarget@DMMVIDEOPRESENTTARGETSET@@QEAAJIPEAW4_CONNECTION_CHANGE_FAILURE_REASON@@@Z
 *     ?DmmReset@@YAXPEAX@Z
 *     ?SetConnectedMonitor@DMMVIDEOPRESENTTARGET@@QEAAXPEAUHDXGMONITOR__@@@Z
 *     ?SetTimingsFromVidPn@VIDPN_MGR@@QEAAJKW4_DMM_CLIENT_TYPE@@PEAVDMMVIDPN@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@EPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?UpdateTargetLinkTrainingStatus@VIDPN_MGR@@QEAAJPEAU_DXGK_CONNECTION_CHANGE@@EPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 * Callees:
 *     <none>
 */

void __fastcall DMMVIDEOPRESENTTARGET::CancelLinkTrainingTimer(DMMVIDEOPRESENTTARGET *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  signed __int32 v4; // eax

  v2 = *((_QWORD *)this + 67);
  if ( ((*(_DWORD *)(v2 + 152) - 1) & 0xFFFFFFFD) == 0 )
  {
    KeCancelTimer((PKTIMER)(v2 + 16));
    KeFlushQueuedDpcs();
  }
  if ( ((_InterlockedExchange((volatile __int32 *)(*((_QWORD *)this + 67) + 152LL), 5) - 2) & 0xFFFFFFFD) != 0 )
  {
    v3 = *((_QWORD *)this + 67);
    v4 = _InterlockedCompareExchange((volatile signed __int32 *)(v3 + 152), 0, 5);
    if ( v4 != 5 )
    {
      *(_QWORD *)(WdLogNewEntry5_WdTrace(v3) + 24) = v4;
    }
  }
}
