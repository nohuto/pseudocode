/*
 * XREFs of RaidGetStorageAdapterPhysicalTopologyProperty
 * Callers:
 *     RaidAdapterStorageQueryPropertyIoctl
 * Callees:
 *     memmove
 *     memset_0
 *     RaBuildQueryPhysicalTopologyBufferForMiniport
 *     RaidAdapterSendSrbIoControlSynchronously
 *     StorpLogPhysicalTopologyInfo
 */

__int64 __fastcall RaidGetStorageAdapterPhysicalTopologyProperty(__int64 a1, _IRP *a2, _QWORD *a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IRP *MasterIrp; // r14
  bool v8; // cf
  size_t Length; // rbp
  int v10; // eax
  _DWORD *v11; // r13
  int v12; // esi
  unsigned int v14; // ebx
  unsigned int v15; // eax
  __int64 v16; // rbx
  ULONG v17; // [rsp+88h] [rbp+10h] BYREF
  PVOID P; // [rsp+90h] [rbp+18h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  P = 0LL;
  v17 = 0;
  v8 = CurrentStackLocation->Parameters.Create.Options < 8;
  Length = CurrentStackLocation->Parameters.Read.Length;
  *a3 = 0LL;
  if ( v8 )
  {
    return (unsigned int)-1073741585;
  }
  else if ( (unsigned int)Length < 0x38 )
  {
    if ( (unsigned int)Length < 8 )
    {
      return (unsigned int)-1073741789;
    }
    else
    {
      *a3 = 8LL;
      v12 = 0;
      *(_DWORD *)&MasterIrp->Type = 56;
      *(_DWORD *)(&MasterIrp->Size + 1) = 56;
    }
  }
  else
  {
    v10 = RaBuildQueryPhysicalTopologyBufferForMiniport(*(void **)(a1 + 8), (__int64)a2, &P, (int *)&v17);
    v11 = P;
    v12 = v10;
    if ( v10 >= 0 )
    {
      v12 = RaidAdapterSendSrbIoControlSynchronously(a1, a2, (unsigned int *)P, v17, 0LL, 0, 64);
      if ( (int)(v12 + 0x80000000) < 0 || v12 == -2147483643 )
      {
        v14 = v11[8];
        memset_0(MasterIrp, 0, Length);
        v15 = Length;
        if ( (unsigned int)Length >= v14 )
        {
          v15 = v14;
        }
        v16 = v15;
        memmove(MasterIrp, v11 + 7, v15);
        *(_DWORD *)&MasterIrp->Type = 56;
        *a3 = v16;
        if ( v12 >= 0 && !*(_BYTE *)(a1 + 5280) && *(_DWORD *)(&MasterIrp->Size + 1) <= (unsigned int)Length )
        {
          *(_BYTE *)(a1 + 5280) = 1;
          StorpLogPhysicalTopologyInfo(a1, (__int64)MasterIrp, Length);
        }
      }
    }
    if ( v11 )
    {
      ExFreePoolWithTag(v11, 'rSaR');
    }
  }
  return (unsigned int)v12;
}
