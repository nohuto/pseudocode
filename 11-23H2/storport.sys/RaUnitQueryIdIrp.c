/*
 * XREFs of RaUnitQueryIdIrp
 * Callers:
 *     RaUnitPnpIrp
 * Callees:
 *     RaidCompleteRequestEx
 *     RaidUnitGetCompatibleIds
 *     RaidUnitGetDeviceId
 *     RaidUnitGetHardwareIds
 *     RaidUnitGetInstanceId
 */

__int64 __fastcall RaUnitQueryIdIrp(__int64 a1, _IRP *a2)
{
  __int64 CurrentStackLocation; // r8
  int v4; // r9d
  int v5; // r9d
  int v6; // r9d
  unsigned int InstanceId; // eax
  unsigned int Status; // r8d
  wchar_t *v10; // [rsp+38h] [rbp+10h] BYREF

  CurrentStackLocation = (__int64)a2->Tail.Overlay.CurrentStackLocation;
  v10 = 0LL;
  v4 = *(_DWORD *)(CurrentStackLocation + 8);
  if ( v4 )
  {
    v5 = v4 - 1;
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( v6 )
      {
        if ( v6 != 1 )
        {
          Status = a2->IoStatus.Status;
          goto LABEL_7;
        }
        InstanceId = RaidUnitGetInstanceId(a1, &v10, CurrentStackLocation);
      }
      else
      {
        InstanceId = RaidUnitGetCompatibleIds(a1, &v10, CurrentStackLocation);
      }
    }
    else
    {
      InstanceId = RaidUnitGetHardwareIds(a1, &v10);
    }
  }
  else
  {
    InstanceId = RaidUnitGetDeviceId(a1, &v10);
  }
  Status = InstanceId;
LABEL_7:
  a2->IoStatus.Information = (unsigned __int64)v10;
  return RaidCompleteRequestEx(a2, 0, Status);
}
