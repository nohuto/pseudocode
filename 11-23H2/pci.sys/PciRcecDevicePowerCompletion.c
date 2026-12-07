/*
 * XREFs of PciRcecDevicePowerCompletion
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall PciRcecDevicePowerCompletion(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        PVOID Context)
{
  __int64 v5; // rax

  if ( PowerState.SystemState == PowerSystemWorking )
  {
    _InterlockedAnd64((volatile signed __int64 *)Context + 11, 0xFFFFFFFFFFFFDFFFuLL);
  }
  else
  {
    _InterlockedOr64((volatile signed __int64 *)Context + 11, 0x2000uLL);
  }
  v5 = *((_QWORD *)Context + 201);
  if ( v5 )
  {
    *(_DWORD *)(v5 + 48) = 0;
    IofCompleteRequest(*((PIRP *)Context + 201), 0);
  }
  *((_QWORD *)Context + 201) = 0LL;
}
