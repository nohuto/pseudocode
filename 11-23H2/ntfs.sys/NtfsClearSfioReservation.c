/*
 * XREFs of NtfsClearSfioReservation
 * Callers:
 *     NtfsCommonCleanup
 * Callees:
 *     ClearFlagInterlocked
 *     NtfsCallStorageDriver
 */

__int64 __fastcall NtfsClearSfioReservation(
        __int64 a1,
        _IRP *a2,
        _FILE_OBJECT *a3,
        __int64 a4,
        PLARGE_INTEGER a5,
        __int64 a6)
{
  unsigned int v6; // r10d
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  _IO_STACK_LOCATION *v12; // rax
  _IRP *MasterIrp; // rsi
  int v14; // r10d
  NTSTATUS v16; // [rsp+40h] [rbp-28h] BYREF
  _KEVENT Object; // [rsp+48h] [rbp-20h] BYREF

  v6 = 0;
  v16 = 0;
  memset(&Object, 0, sizeof(Object));
  if ( (*(_DWORD *)(a6 + 8) & 0x100000) != 0 )
  {
    KeInitializeEvent(&Object, SynchronizationEvent, 0);
    CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
    CurrentStackLocation[-1].MajorFunction = 14;
    CurrentStackLocation[-1].FileObject = a3;
    v12 = a2->Tail.Overlay.CurrentStackLocation;
    v12[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)&NtfsSimpleCompletionRoutine;
    v12[-1].Context = &Object;
    v12[-1].Control = -32;
    MasterIrp = a2->AssociatedIrp.MasterIrp;
    CurrentStackLocation[-1].Parameters.Read.Length = 0;
    CurrentStackLocation[-1].Parameters.Create.Options = 0;
    CurrentStackLocation[-1].Parameters.CreatePipe.Parameters = 0LL;
    CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 5685316;
    v14 = NtfsCallStorageDriver(a1, *(_DEVICE_OBJECT **)(a4 + 224), a2, a4, (unsigned __int64)a5, 0LL, &v16);
    if ( v14 >= 0 )
    {
      v14 = v16;
    }
    if ( v14 == 259 )
    {
      KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
    }
    a2->AssociatedIrp.MasterIrp = MasterIrp;
    ClearFlagInterlocked((_DWORD *)(a6 + 8), 0x100000);
  }
  return v6;
}
