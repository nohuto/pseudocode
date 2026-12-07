/*
 * XREFs of RaUnitDisableDeviceIrp
 * Callers:
 *     RaUnitRemoveDeviceIrp
 * Callees:
 *     RaidCancelIrp
 *     RaidCompleteRequestEx
 *     RaidRemoveIoQueue
 *     RaidUnitUnRegisterInterfaces
 *     RaUnitReleaseRemoveLock
 *     RaUnitWaitForRemoveLock
 */

__int64 __fastcall RaUnitDisableDeviceIrp(__int64 a1, _IRP *a2)
{
  unsigned int v3; // eax
  __int64 v5; // rax
  unsigned int v6; // eax

  v3 = *(_DWORD *)(a1 + 48) - 5;
  *(_DWORD *)(a1 + 48) = 7;
  if ( v3 > 1 )
  {
    RaidUnitUnRegisterInterfaces(a1);
  }
  *(_BYTE *)(a1 + 448) &= ~1u;
  while ( 1 )
  {
    v5 = RaidRemoveIoQueue(a1 + 640);
    if ( !v5 )
    {
      break;
    }
    RaidCancelIrp(a1, 8, v5);
  }
  RaUnitReleaseRemoveLock(a1);
  v6 = RaUnitWaitForRemoveLock(a1);
  return RaidCompleteRequestEx(a2, 0, v6);
}
