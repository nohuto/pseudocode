/*
 * XREFs of RaBuildSetTemperatureThresholdBufferForMiniport
 * Callers:
 *     RaAdapterSetTemperatureThresholdIoctl
 *     RaUnitSetTemperatureThresholdIoctl
 * Callees:
 *     RaidAllocatePool
 */

__int64 __fastcall RaBuildSetTemperatureThresholdBufferForMiniport(_QWORD *a1, _IRP *a2, _QWORD *a3, _DWORD *a4)
{
  __int64 v4; // rbx
  unsigned int v5; // edi
  _IRP *MasterIrp; // rbp
  __int64 v9; // rsi
  char *Pool; // rax
  int v11; // ecx
  __int64 result; // rax

  v4 = a1[8];
  v5 = 0;
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  if ( *(_DWORD *)v4 == 1431193940 )
  {
    v9 = *(_QWORD *)(v4 + 24);
  }
  else
  {
    v9 = a1[8];
  }
  if ( *(_DWORD *)v4 != 1431193940 )
  {
    v4 = 0LL;
  }
  Pool = (char *)RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x2CuLL, 0x72536152u, a1);
  if ( Pool )
  {
    *(_DWORD *)Pool = 28;
    *(_QWORD *)(Pool + 4) = 0x54504D4554544553LL;
    *((_DWORD *)Pool + 4) = 3002880;
    if ( v4 )
    {
      v11 = *(_DWORD *)(v4 + 1320);
    }
    else
    {
      v11 = *(_DWORD *)(v9 + 4060);
    }
    *((_DWORD *)Pool + 3) = v11;
    *((_DWORD *)Pool + 6) = 16;
    *(_OWORD *)(Pool + 28) = *(_OWORD *)&MasterIrp->Type;
  }
  else
  {
    v5 = -1073741670;
  }
  *a3 = Pool;
  result = v5;
  *a4 = 44;
  return result;
}
