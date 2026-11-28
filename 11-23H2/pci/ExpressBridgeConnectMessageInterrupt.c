/*
 * XREFs of ExpressBridgeConnectMessageInterrupt @ 0x1C00770C4
 * Callers:
 *     ExpressRootPortConnectInterrupt @ 0x1C0077580 (ExpressRootPortConnectInterrupt.c)
 * Callees:
 *     memset @ 0x1C000E580 (memset.c)
 */

NTSTATUS __fastcall ExpressBridgeConnectMessageInterrupt(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        KSPIN_LOCK *a6,
        PKINTERRUPT *a7,
        ULONG *a8)
{
  __int64 v9; // rax
  _DEVICE_OBJECT *v10; // rax
  NTSTATUS result; // eax
  struct _IO_CONNECT_INTERRUPT_PARAMETERS Parameters; // [rsp+20h] [rbp-50h] BYREF

  if ( !a2 || !a3 )
    return -1073741823;
  memset(&Parameters, 0, sizeof(Parameters));
  v9 = a1[1];
  Parameters.Version = 3;
  v10 = *(_DEVICE_OBJECT **)(*(_QWORD *)v9 + 280LL);
  *(_WORD *)&Parameters.MessageBased.SynchronizeIrql = 0;
  Parameters.FullySpecified.PhysicalDeviceObject = v10;
  Parameters.FullySpecified.InterruptObject = a7;
  Parameters.FullySpecified.ServiceRoutine = (PKSERVICE_ROUTINE)ExpressRootPortMessageRoutine;
  Parameters.FullySpecified.SpinLock = a6;
  Parameters.MessageBased.FallBackServiceRoutine = (PKSERVICE_ROUTINE)ExpressRootPortInterruptRoutine;
  Parameters.FullySpecified.ServiceContext = a1;
  result = IoConnectInterruptEx(&Parameters);
  if ( result >= 0 )
    *a8 = Parameters.Version;
  return result;
}
