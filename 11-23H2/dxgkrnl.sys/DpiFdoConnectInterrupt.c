/*
 * XREFs of DpiFdoConnectInterrupt
 * Callers:
 *     DpiFdoStartAdapter
 * Callees:
 *     DpiFdoGetInterruptIrql
 *     DpiLdaGetInterruptIrqlForChain
 *     memset
 */

__int64 __fastcall DpiFdoConnectInterrupt(struct _DEVICE_OBJECT *a1)
{
  char *DeviceExtension; // rdi
  __int64 v3; // r14
  int InterruptIrqlForChain; // eax
  unsigned int v5; // ebx
  unsigned __int8 v7; // bl
  NTSTATUS v8; // eax
  _IO_CONNECT_INTERRUPT_PARAMETERS Parameters; // [rsp+20h] [rbp-50h] BYREF
  unsigned __int8 v10; // [rsp+90h] [rbp+20h] BYREF

  DeviceExtension = (char *)a1->DeviceExtension;
  v10 = 0;
  v3 = *((_QWORD *)DeviceExtension + 5);
  if ( *((_DWORD *)DeviceExtension + 126) )
  {
    InterruptIrqlForChain = DpiLdaGetInterruptIrqlForChain((__int64)a1, &v10);
  }
  else
  {
    InterruptIrqlForChain = DpiFdoGetInterruptIrql(*((_QWORD *)DeviceExtension + 161), &v10);
  }
  v5 = InterruptIrqlForChain;
  if ( InterruptIrqlForChain < 0 )
  {
    if ( !DeviceExtension[480]
      && !DeviceExtension[2695]
      && !DeviceExtension[1159]
      && !DeviceExtension[2696]
      && !DeviceExtension[2692]
      && !DeviceExtension[2697] )
    {
      WdLogSingleEntry1(2LL, InterruptIrqlForChain);
    }
    return v5;
  }
  memset(&Parameters, 0, sizeof(Parameters));
  if ( *(_QWORD *)(v3 + 184) )
  {
    v7 = v10;
    WdLogSingleEntry1(4LL, v10);
    Parameters.FullySpecified.PhysicalDeviceObject = (PDEVICE_OBJECT)*((_QWORD *)DeviceExtension + 19);
    Parameters.FullySpecified.InterruptObject = (PKINTERRUPT *)(DeviceExtension + 1368);
    Parameters.FullySpecified.ServiceRoutine = (PKSERVICE_ROUTINE)DpiFdoMessageInterruptRoutine;
    Parameters.FullySpecified.SpinLock = (PKSPIN_LOCK)*((_QWORD *)DeviceExtension + 182);
    Parameters.MessageBased.FallBackServiceRoutine = (PKSERVICE_ROUTINE)DpiFdoLineInterruptRoutine;
    Parameters.Version = 3;
    Parameters.FullySpecified.ServiceContext = a1;
    *(_WORD *)&Parameters.MessageBased.SynchronizeIrql = v7;
    v8 = IoConnectInterruptEx(&Parameters);
    v5 = v8;
    if ( v8 < 0 )
    {
      WdLogSingleEntry1(2LL, v8);
      if ( v5 == -1073741275 )
      {
        return (unsigned int)-1073741823;
      }
    }
    else
    {
      *((_DWORD *)DeviceExtension + 340) = Parameters.Version;
      *((_QWORD *)DeviceExtension + 172) = *Parameters.FullySpecified.InterruptObject;
    }
    return v5;
  }
  if ( DeviceExtension[1154] )
  {
    return 3221226021LL;
  }
  WdLogSingleEntry1(2LL, (int)v5);
  return 3221225473LL;
}
