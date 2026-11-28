/*
 * XREFs of PciRcecProcessStartResources @ 0x1C0074D10
 * Callers:
 *     PciRcec_Start @ 0x1C0028D30 (PciRcec_Start.c)
 * Callees:
 *     memset @ 0x1C0010D00 (memset.c)
 */

NTSTATUS __fastcall PciRcecProcessStartResources(__int64 a1, __int64 a2, __int64 a3)
{
  NTSTATUS result; // eax
  bool v5; // zf
  KSPIN_LOCK *v6; // rbx
  _DEVICE_OBJECT *v7; // rax
  struct _IO_CONNECT_INTERRUPT_PARAMETERS Parameters; // [rsp+20h] [rbp-50h] BYREF

  result = 0;
  v5 = (*(_BYTE *)(a1 + 88) & 0x10) == 0;
  *(&Parameters.Version + 1) = 0;
  if ( !v5 )
  {
    if ( a2 && a3 )
    {
      v6 = (KSPIN_LOCK *)(a1 + 1576);
      KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 1576));
      memset(&Parameters, 0, sizeof(Parameters));
      v7 = *(_DEVICE_OBJECT **)(a1 + 48);
      *(_WORD *)&Parameters.MessageBased.SynchronizeIrql = 0;
      Parameters.FullySpecified.PhysicalDeviceObject = v7;
      Parameters.FullySpecified.InterruptObject = (PKINTERRUPT *)(a1 + 1584);
      Parameters.FullySpecified.ServiceRoutine = (PKSERVICE_ROUTINE)PciRcecMessageServiceRoutine;
      Parameters.MessageBased.FallBackServiceRoutine = (PKSERVICE_ROUTINE)PciRcecInterruptRoutine;
      Parameters.Version = 3;
      Parameters.FullySpecified.ServiceContext = (PVOID)a1;
      Parameters.FullySpecified.SpinLock = v6;
      result = IoConnectInterruptEx(&Parameters);
      if ( result >= 0 )
      {
        *(_DWORD *)(a1 + 1592) = Parameters.Version;
        _InterlockedOr64((volatile signed __int64 *)(a1 + 88), 0x40uLL);
      }
    }
    else
    {
      return -1073741823;
    }
  }
  return result;
}
