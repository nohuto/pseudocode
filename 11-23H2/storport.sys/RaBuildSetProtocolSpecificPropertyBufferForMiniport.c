/*
 * XREFs of RaBuildSetProtocolSpecificPropertyBufferForMiniport
 * Callers:
 *     RaidSetStorageAdapterProtocolSpecificProperty
 *     RaUnitStorageSetDeviceProtocolSpecificPropertyIoctl
 * Callees:
 *     memmove
 *     RaidAllocatePool
 */

__int64 __fastcall RaBuildSetProtocolSpecificPropertyBufferForMiniport(
        _QWORD *a1,
        _IRP *a2,
        _QWORD *a3,
        unsigned int *a4)
{
  __int64 v4; // r14
  _MDL **p_MdlAddress; // r15
  _DWORD *v7; // rsi
  unsigned int v8; // edi
  __int64 IrpCount; // r13
  size_t SystemBuffer_high; // r12
  __int64 v11; // rbp
  unsigned int v12; // eax
  unsigned int v13; // ecx
  unsigned int v14; // ebx
  char *Pool; // rax
  int v17; // eax

  v4 = a1[8];
  p_MdlAddress = &a2->AssociatedIrp.MasterIrp->MdlAddress;
  v7 = 0LL;
  v8 = 0;
  IrpCount = (unsigned int)a2->AssociatedIrp.MasterIrp->AssociatedIrp.IrpCount;
  SystemBuffer_high = HIDWORD(a2->AssociatedIrp.MasterIrp->AssociatedIrp.SystemBuffer);
  if ( *(_DWORD *)v4 == 1431193940 )
  {
    v11 = *(_QWORD *)(v4 + 24);
  }
  else
  {
    v11 = a1[8];
  }
  if ( *(_DWORD *)v4 != 1431193940 )
  {
    v4 = 0LL;
  }
  v12 = SystemBuffer_high + 80;
  if ( (unsigned int)IrpCount < 0x28 )
  {
    if ( v12 < 0x50 )
    {
      goto LABEL_9;
    }
    v8 = SystemBuffer_high + 80;
  }
  else
  {
    v13 = IrpCount - 40;
    if ( v12 < 0x50 )
    {
LABEL_10:
      v14 = -1073741675;
      goto LABEL_11;
    }
    v8 = v12 + v13;
    if ( v12 + v13 < v13 )
    {
LABEL_9:
      v8 = -1;
      goto LABEL_10;
    }
  }
  v14 = 0;
  Pool = (char *)RaidAllocatePool(POOL_FLAG_NON_PAGED, v8, 0x72536152u, a1);
  v7 = Pool;
  if ( Pool )
  {
    *(_DWORD *)Pool = 28;
    *((_DWORD *)Pool + 4) = 2987004;
    *(_QWORD *)(Pool + 4) = 0x4F544F5250544553LL;
    if ( v4 )
    {
      v17 = *(_DWORD *)(v4 + 1320);
    }
    else
    {
      v17 = *(_DWORD *)(v11 + 4060);
    }
    v7[3] = v17;
    v7[6] = v8 - 28;
    v7[7] = 72;
    v7[8] = 72;
    v7[9] = *(_DWORD *)p_MdlAddress;
    v7[10] = *((_DWORD *)p_MdlAddress + 1);
    v7[11] = *((_DWORD *)p_MdlAddress + 2);
    v7[12] = *((_DWORD *)p_MdlAddress + 3);
    v7[16] = *((_DWORD *)p_MdlAddress + 7);
    v7[17] = *((_DWORD *)p_MdlAddress + 8);
    v7[18] = *((_DWORD *)p_MdlAddress + 9);
    v7[19] = *((_DWORD *)p_MdlAddress + 10);
    v7[13] = (unsigned int)IrpCount >= 0x40 ? 0x44 : 0;
    v7[14] = SystemBuffer_high;
    memmove(
      (char *)v7 + ((unsigned int)IrpCount >= 0x40 ? 104LL : 36LL),
      (char *)p_MdlAddress + IrpCount,
      SystemBuffer_high);
  }
  else
  {
    v14 = -1073741670;
    v8 = 0;
  }
LABEL_11:
  *a3 = v7;
  *a4 = v8;
  return v14;
}
