/*
 * XREFs of RaBuildQueryPhysicalTopologyBufferForMiniport
 * Callers:
 *     RaidGetStorageAdapterPhysicalTopologyProperty
 *     RaUnitStorageQueryDevicePhysicalTopologyPropertyIoctl
 * Callees:
 *     RaidAllocatePool
 */

__int64 __fastcall RaBuildQueryPhysicalTopologyBufferForMiniport(void *a1, _IRP *a2, _QWORD *a3, int *a4)
{
  unsigned int v4; // ebx
  char *v7; // r10
  unsigned int Length; // esi
  int v9; // edi
  char *Pool; // rax
  __int64 result; // rax

  v4 = 0;
  v7 = 0LL;
  Length = a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.Length;
  if ( Length >= 0xFFFFFFE4 )
  {
    v9 = -1;
    v4 = -1073741675;
  }
  else
  {
    v9 = Length + 28;
    Pool = (char *)RaidAllocatePool(POOL_FLAG_NON_PAGED, Length + 28, 0x72536152u, a1);
    v7 = Pool;
    if ( Pool )
    {
      *(_DWORD *)Pool = 28;
      *((_DWORD *)Pool + 4) = 2954240;
      *(_QWORD *)(Pool + 4) = 0x59474F4C4F504F54LL;
      *((_DWORD *)Pool + 7) = 56;
      *((_DWORD *)Pool + 8) = Length;
      *((_DWORD *)Pool + 3) = 60;
      *((_DWORD *)Pool + 6) = Length;
    }
    else
    {
      v4 = -1073741670;
    }
  }
  result = v4;
  *a4 = v9;
  *a3 = v7;
  return result;
}
