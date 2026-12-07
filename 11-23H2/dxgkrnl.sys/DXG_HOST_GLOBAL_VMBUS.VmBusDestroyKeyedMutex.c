/*
 * XREFs of ?VmBusDestroyKeyedMutex@DXG_HOST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_DESTROYDEVICE@@@@YAPEAUDXGKVMB_COMMAND_DESTROYDEVICE@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ?DestroyLocal@DXGKEYEDMUTEX@@SAJI@Z
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 */

unsigned __int8 __fastcall DXG_HOST_GLOBAL_VMBUS::VmBusDestroyKeyedMutex(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v2; // rax
  __int64 v3; // rdx
  int v4; // eax
  struct VMBPACKETCOMPLETION__ *v5; // rcx
  int v7; // [rsp+38h] [rbp+10h] BYREF

  v2 = CastToVmBusCommand<DXGKVMB_COMMAND_DESTROYDEVICE>((__int64)a1);
  if ( v2 )
  {
    v4 = DXGKEYEDMUTEX::DestroyLocal(*(unsigned int *)(v2 + 24), v3);
    v5 = (struct VMBPACKETCOMPLETION__ *)*((_QWORD *)a1 + 16);
    v7 = v4;
    VmBusCompletePacket(v5, &v7, 4u);
    LOBYTE(v2) = 1;
  }
  return v2;
}
