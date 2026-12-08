/*
 * XREFs of RaBuildSetBootLunBufferForMiniport
 * Callers:
 *     RaidAdapterSetBootLunIoctl
 * Callees:
 *     RaidAdapterFindUnitByIdentifier
 *     RaidAllocatePool
 */

__int64 __fastcall RaBuildSetBootLunBufferForMiniport(__int64 a1, _IRP *a2, _QWORD *a3, _DWORD *a4)
{
  _IRP *MasterIrp; // rbp
  unsigned int v5; // edi
  _DWORD *Pool; // rax
  _DWORD *v10; // rbx
  _BYTE *UnitByIdentifier; // rax
  __int64 result; // rax
  __int128 v13; // [rsp+20h] [rbp-28h] BYREF

  MasterIrp = a2->AssociatedIrp.MasterIrp;
  v5 = 0;
  Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x2CuLL, 0x72536152u, *(void **)(a1 + 8));
  v10 = Pool;
  if ( Pool )
  {
    Pool[4] = 3004036;
    *Pool = 28;
    Pool[3] = *(_DWORD *)(a1 + 4060);
    Pool[6] = 16;
    Pool[8] = 16;
    Pool[7] = 1;
    v13 = *(_OWORD *)&MasterIrp->MdlAddress;
    UnitByIdentifier = RaidAdapterFindUnitByIdentifier(a1, &v13);
    if ( UnitByIdentifier )
    {
      v10[9] = 8;
      *((_BYTE *)v10 + 43) = UnitByIdentifier[98];
      *((_BYTE *)v10 + 41) = UnitByIdentifier[96];
      *((_BYTE *)v10 + 40) = 0;
      *((_BYTE *)v10 + 42) = UnitByIdentifier[97];
    }
    else
    {
      v5 = -1073741632;
    }
  }
  else
  {
    v5 = -1073741670;
  }
  result = v5;
  *a3 = v10;
  *a4 = 44;
  return result;
}
