/*
 * XREFs of RaUnitBuildDsmGeneralBufferForMiniport
 * Callers:
 *     RaUnitStorageDataSetManagementIoctl
 * Callees:
 *     memmove
 *     RaidAllocatePool
 */

__int64 __fastcall RaUnitBuildDsmGeneralBufferForMiniport(__int64 a1, _IRP *a2, _QWORD *a3, _DWORD *a4)
{
  _IRP *MasterIrp; // r13
  unsigned int v5; // ebx
  char *v8; // rdi
  unsigned __int64 v9; // rsi
  _IO_STACK_LOCATION *CurrentStackLocation; // rbp
  char *Pool; // rax
  __int64 result; // rax

  MasterIrp = a2->AssociatedIrp.MasterIrp;
  v5 = 0;
  v8 = 0LL;
  LODWORD(v9) = 0;
  if ( a2->RequestorMode )
  {
    v5 = -1073741637;
  }
  else
  {
    CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
    v9 = CurrentStackLocation->Parameters.Create.Options + 32LL;
    if ( v9 <= 0xFFFFFFFF )
    {
      Pool = (char *)RaidAllocatePool(POOL_FLAG_NON_PAGED, (unsigned int)v9, 0x72536152u, *(void **)(a1 + 8));
      v8 = Pool;
      if ( Pool )
      {
        *((_DWORD *)Pool + 4) = 1771297;
        *(_QWORD *)(Pool + 4) = 0x4E45474D5344504DLL;
        *((_DWORD *)Pool + 6) = v9 - 28;
        *(_DWORD *)Pool = 28;
        *((_DWORD *)Pool + 5) = 0;
        memmove(Pool + 32, MasterIrp, CurrentStackLocation->Parameters.Create.Options);
      }
      else
      {
        v5 = -1073741670;
      }
    }
    else
    {
      v5 = -1073741811;
    }
  }
  result = v5;
  *a4 = v9;
  *a3 = v8;
  return result;
}
