/*
 * XREFs of ?IssueCommand@BLTQUEUE@@AEAAJXZ
 * Callers:
 *     ?AcquireVidPnSourceOwner@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@PEBW4_D3DKMT_VIDPNSOURCEOWNER_TYPE@@PEBIIU_D3DKMT_VIDPNSOURCEOWNER_FLAGS@@@Z
 *     ?Flush@BLTQUEUE@@QEAAXXZ
 *     ?NotifyGlobalVmBusStatusChange@DXGDODPRESENT@@QEAAXE@Z
 *     ?NotifyHostMonitorPowerState@DXGDODPRESENT@@QEAAXIE@Z
 *     ?Present@BLTQUEUE@@QEAAJPEAVDXGCONTEXT@@PEBU_D3DKMT_PRESENT@@PEBU_DXGKARG_PRESENT@@PEAVCOREDEVICEACCESS@@@Z
 *     ?Reset@BLTQUEUE@@QEAAXE@Z
 *     ?UpdateDisplayModeInfo@BLTQUEUE@@QEAAXU_D3DDDI_RATIONAL@@I@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall BLTQUEUE::IssueCommand(BLTQUEUE *this)
{
  *((_QWORD *)this + 78) = KeGetCurrentThread();
  *((LARGE_INTEGER *)this + 97) = KeQueryPerformanceCounter(0LL);
  KeSetEvent((PRKEVENT)((char *)this + 520), 0, 0);
  KeWaitForSingleObject((char *)this + 544, Executive, 0, 0, 0LL);
  *((_QWORD *)this + 78) = 0LL;
  return *((unsigned int *)this + 150);
}
