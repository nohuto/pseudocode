/*
 * XREFs of PciRcecHandleSystemPower @ 0x1C002BD6C
 * Callers:
 *     PciRcec_SetPower @ 0x1C002C080 (PciRcec_SetPower.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciRcecHandleSystemPower(PDEVICE_OBJECT *a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IO_STACK_LOCATION *v3; // rax

  a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
  *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
  *(_OWORD *)&CurrentStackLocation[-1].Parameters.ReadWriteConfig.Length = *(_OWORD *)&CurrentStackLocation->Parameters.ReadWriteConfig.Length;
  CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
  CurrentStackLocation[-1].Control = 0;
  v3 = a2->Tail.Overlay.CurrentStackLocation;
  v3[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))&PciRcecSystemPowerCompletion;
  v3[-1].Context = a1;
  v3[-1].Control = -32;
  IofCallDriver(a1[5], a2);
  return 259LL;
}
