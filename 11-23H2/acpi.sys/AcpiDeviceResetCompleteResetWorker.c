/*
 * XREFs of AcpiDeviceResetCompleteResetWorker
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     AcpiDeviceResetDereference
 *     AcpiResetDeviceAlreadyProcessed
 */

void __fastcall AcpiDeviceResetCompleteResetWorker(volatile signed __int32 *P)
{
  volatile signed __int32 *v1; // rdi
  KIRQL v2; // r9
  __int64 v3; // rbp
  _QWORD *v4; // rsi
  __int64 v5; // r15
  char v6; // bl
  KIRQL v7; // r9
  __int64 v8; // rax
  __int64 v9; // rcx
  PIRP Irp; // rax
  _IRP *v11; // rbx
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  _QWORD *v13; // rsi
  _QWORD *v14; // rbx
  __int64 v15; // rdx
  _QWORD *v16; // rbp
  __int64 v17; // rcx
  __int128 v18; // [rsp+20h] [rbp-58h] BYREF
  __int128 v19; // [rsp+30h] [rbp-48h]
  void (__fastcall *v20)(_QWORD); // [rsp+40h] [rbp-38h]

  v18 = 0LL;
  v1 = P;
  v19 = 0LL;
  v20 = 0LL;
  _InterlockedAdd(P, 1u);
  v2 = KeAcquireSpinLockRaiseToDpc(&AcpiPowerLock);
  v3 = *((_QWORD *)v1 + 9);
  if ( !*((_BYTE *)v1 + 18) )
  {
    v4 = *(_QWORD **)(v3 + 48);
    if ( v4 != (_QWORD *)(v3 + 48) )
    {
      do
      {
        v5 = (__int64)(v4 - 5);
        v4 = (_QWORD *)*v4;
        v6 = AcpiResetDeviceAlreadyProcessed(v3, v5);
        KeReleaseSpinLock(&AcpiPowerLock, v7);
        if ( !v6 )
        {
          v8 = *(_QWORD *)(v5 + 32);
          if ( v8 )
          {
            v9 = *(_QWORD *)(v8 + 768);
            if ( v9 )
            {
              Irp = IoAllocateIrp(*(_BYTE *)(v9 + 76), 0);
              v11 = Irp;
              if ( Irp )
              {
                Irp->IoStatus.Information = 0LL;
                CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
                Irp->IoStatus.Status = -1073741637;
                CurrentStackLocation[-1].Parameters.CreatePipe.Parameters = 0LL;
                CurrentStackLocation[-1].Parameters.Read.ByteOffset.QuadPart = (__int64)&v18;
                CurrentStackLocation[-1].Parameters.WMI.ProviderId = (unsigned __int64)&GUID_REENUMERATE_SELF_INTERFACE_STANDARD;
                *(_WORD *)&CurrentStackLocation[-1].MajorFunction = 2075;
                CurrentStackLocation[-1].Parameters.Create.Options = 65576;
                if ( IoSynchronousCallDriver(*(PDEVICE_OBJECT *)(*(_QWORD *)(v5 + 32) + 768LL), Irp) >= 0 )
                {
                  v20(*((_QWORD *)&v18 + 1));
                  (*((void (__fastcall **)(_QWORD))&v19 + 1))(*((_QWORD *)&v18 + 1));
                }
                IoFreeIrp(v11);
              }
            }
          }
        }
        v2 = KeAcquireSpinLockRaiseToDpc(&AcpiPowerLock);
      }
      while ( v4 != (_QWORD *)(v3 + 48) );
      v1 = P;
    }
  }
  v13 = (_QWORD *)(v3 + 48);
  v14 = *(_QWORD **)(v3 + 48);
  while ( v14 != v13 )
  {
    v15 = *(v14 - 1);
    v14 = (_QWORD *)*v14;
    v16 = *(_QWORD **)(v15 + 952);
    *(_QWORD *)(v15 + 952) = 0LL;
    KeReleaseSpinLock(&AcpiPowerLock, v2);
    if ( v16 )
    {
      AcpiDeviceResetDereference(v16);
    }
    v2 = KeAcquireSpinLockRaiseToDpc(&AcpiPowerLock);
  }
  KeReleaseSpinLock(&AcpiPowerLock, v2);
  v17 = *((_QWORD *)v1 + 3);
  if ( v17 )
  {
    *(_DWORD *)(v17 + 48) = *((_DWORD *)v1 + 8);
    IofCompleteRequest(*((PIRP *)v1 + 3), 0);
  }
  *((_QWORD *)v1 + 3) = 0LL;
  _InterlockedAnd(v1 + 22, 0);
  AcpiDeviceResetDereference(v1);
}
