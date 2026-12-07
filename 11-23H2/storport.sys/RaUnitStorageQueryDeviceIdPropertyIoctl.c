/*
 * XREFs of RaUnitStorageQueryDeviceIdPropertyIoctl
 * Callers:
 *     RaUnitStorageQueryPropertyIoctl
 * Callees:
 *     RaGetUnitStorageDeviceIdProperty
 *     RaidCompleteRequestEx
 */

__int64 __fastcall RaUnitStorageQueryDeviceIdPropertyIoctl(__int64 a1, _IRP *a2)
{
  bool v2; // zf
  int *p_Type; // rdx
  int v6; // ecx
  int UnitStorageDeviceIdProperty; // eax
  unsigned int v8; // r8d
  unsigned int Length; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 136) == 0LL;
  p_Type = (int *)&a2->AssociatedIrp.MasterIrp->Type;
  Length = a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.Length;
  if ( v2 )
  {
    v8 = -1073741637;
  }
  else
  {
    v6 = p_Type[1];
    if ( v6 )
    {
      if ( v6 == 1 )
      {
        UnitStorageDeviceIdProperty = 0;
      }
      else
      {
        UnitStorageDeviceIdProperty = -1073741637;
      }
    }
    else
    {
      UnitStorageDeviceIdProperty = RaGetUnitStorageDeviceIdProperty(a1, p_Type, &Length, a1);
      if ( UnitStorageDeviceIdProperty < 0 )
      {
        a2->IoStatus.Information = 0LL;
      }
      else
      {
        a2->IoStatus.Information = Length;
      }
    }
    v8 = UnitStorageDeviceIdProperty;
  }
  return RaidCompleteRequestEx(a2, 0, v8);
}
