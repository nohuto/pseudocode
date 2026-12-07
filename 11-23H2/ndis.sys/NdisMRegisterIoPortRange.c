/*
 * XREFs of NdisMRegisterIoPortRange
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisTranslateResources@@YAHPEAU_NDIS_MINIPORT_BLOCK@@HT_LARGE_INTEGER@@PEAT2@PEAPEAU_CM_PARTIAL_RESOURCE_DESCRIPTOR@@@Z
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

NDIS_STATUS __stdcall NdisMRegisterIoPortRange(
        PVOID *PortOffset,
        NDIS_HANDLE MiniportAdapterHandle,
        UINT InitialPort,
        UINT NumberOfPorts)
{
  NDIS_STATUS v4; // ebx
  SIZE_T v5; // rbp
  union _LARGE_INTEGER v8; // r14
  PVOID v9; // rax
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *v11; // [rsp+40h] [rbp-38h] BYREF
  PHYSICAL_ADDRESS PhysicalAddress; // [rsp+88h] [rbp+10h] BYREF

  v4 = 0;
  v5 = NumberOfPorts;
  PhysicalAddress.QuadPart = 0LL;
  v11 = 0LL;
  v8.QuadPart = InitialPort;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x14u,
      (LPGUID)&WPP_9c2ae63cf1b030f77db7d8db8508a9c2_Traceguids,
      MiniportAdapterHandle);
  }
  if ( (*((_DWORD *)MiniportAdapterHandle + 922) & 0x20) != 0 )
  {
    goto LABEL_4;
  }
  if ( (unsigned int)ndisTranslateResources(
                       (struct _NDIS_MINIPORT_BLOCK *)MiniportAdapterHandle,
                       1,
                       v8,
                       &PhysicalAddress,
                       &v11) )
  {
    v4 = -1073741823;
  }
  else if ( v11->Type == 3 )
  {
    v9 = MmMapIoSpaceEx(PhysicalAddress, v5, 0x204u);
    *PortOffset = v9;
    if ( !v9 )
    {
LABEL_4:
      v4 = -1073741670;
    }
  }
  else
  {
    *PortOffset = (PVOID)PhysicalAddress.LowPart;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x15u,
      (LPGUID)&WPP_9c2ae63cf1b030f77db7d8db8508a9c2_Traceguids,
      MiniportAdapterHandle,
      v4);
  }
  return v4;
}
