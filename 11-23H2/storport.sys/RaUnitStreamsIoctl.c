/*
 * XREFs of RaUnitStreamsIoctl
 * Callers:
 *     RaUnitDeviceControlIrp
 * Callees:
 *     memmove
 *     RaidAllocatePool
 *     RaidCompleteRequestEx
 *     RaidUnitSendSrbIoControlSynchronously
 */

__int64 __fastcall RaUnitStreamsIoctl(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r13
  unsigned int v3; // ebx
  unsigned int Options; // edi
  unsigned int Length; // esi
  unsigned int v8; // r15d
  _DWORD *Pool; // rax
  _DWORD *v10; // r14
  unsigned int v11; // edi
  unsigned int v13; // eax
  int v14; // [rsp+28h] [rbp-40h]

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v3 = 0;
  Options = CurrentStackLocation->Parameters.Create.Options;
  Length = CurrentStackLocation->Parameters.Read.Length;
  v8 = Options;
  if ( Options <= Length )
  {
    v8 = CurrentStackLocation->Parameters.Read.Length;
  }
  if ( v8 >= 0xFFFFFFE4 )
  {
    v11 = -1073741675;
  }
  else
  {
    Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, v8 + 28, 0x72536152u, *(void **)(a1 + 8));
    v10 = Pool;
    if ( Pool )
    {
      Pool[4] = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
      *Pool = 8;
      Pool[3] = *(_DWORD *)(a1 + 1320);
      Pool[6] = v8;
      if ( Options )
      {
        memmove(Pool + 7, a2->AssociatedIrp.MasterIrp, Options);
      }
      v11 = RaidUnitSendSrbIoControlSynchronously(
              a1,
              (__int64)a2,
              (__int64)v10,
              v8 + 28,
              0LL,
              v14,
              (Length != 0 ? 0x40 : 0) | (Options != 0 ? 0x80 : 0));
      if ( (int)(v11 + 0x80000000) < 0 || v11 == -2147483643 )
      {
        if ( Length )
        {
          v13 = v10[6];
          if ( v13 )
          {
            if ( Length >= v13 )
            {
              Length = v10[6];
            }
            v3 = Length;
            memmove(a2->AssociatedIrp.MasterIrp, v10 + 7, Length);
          }
        }
      }
      ExFreePoolWithTag(v10, 'rSaR');
    }
    else
    {
      v11 = -1073741670;
    }
  }
  a2->IoStatus.Information = v3;
  return RaidCompleteRequestEx(a2, 0, v11);
}
