/*
 * XREFs of RaidAdapterSetLedState
 * Callers:
 *     RaidAdapterDeviceControlIrp
 * Callees:
 *     RaidCompleteRequestEx
 *     RaidSetLedStateByAcpiDsm
 *     RaidSetLedStateByNpem
 */

__int64 __fastcall RaidAdapterSetLedState(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  __int64 MasterIrp; // rbx
  unsigned int v6; // eax
  signed int v7; // r8d
  int v8; // eax
  char v9; // al

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  a2->IoStatus.Information = 0LL;
  MasterIrp = (__int64)a2->AssociatedIrp.MasterIrp;
  if ( CurrentStackLocation->Parameters.Create.Options >= 0x10
    && MasterIrp
    && *(_DWORD *)MasterIrp == 16
    && *(_DWORD *)(MasterIrp + 4) >= 0x10u
    && (v6 = *(_DWORD *)(MasterIrp + 8), (v6 & 0x3FF) != 0)
    && RtlNumberOfSetBitsUlongPtr(v6) == 1 )
  {
    if ( KeGetCurrentIrql() < 2u )
    {
      v7 = RaidSetLedStateByAcpiDsm(*(_DEVICE_OBJECT **)(a1 + 8), MasterIrp);
      if ( v7 == -1073741637 )
      {
        v7 = RaidSetLedStateByNpem(*(_QWORD **)(a1 + 8), MasterIrp, 3221225659LL);
      }
      if ( v7 >= 0 )
      {
        v8 = *(_DWORD *)(MasterIrp + 8);
        if ( *(_BYTE *)(MasterIrp + 12) )
        {
          *(_DWORD *)(a1 + 5688) |= v8;
        }
        else
        {
          *(_DWORD *)(a1 + 5688) &= ~v8;
        }
        v9 = *(_BYTE *)(a1 + 109);
        if ( v9 >= 0 )
        {
          *(_BYTE *)(a1 + 109) = v9 | 0x80;
        }
      }
    }
    else
    {
      v7 = -1073741496;
    }
  }
  else
  {
    v7 = -1073741811;
  }
  return RaidCompleteRequestEx(a2, 0, v7);
}
