/*
 * XREFs of RaBuildQueryProtocolSpecificPropertyBufferForMiniport
 * Callers:
 *     RaidGetStorageAdapterProtocolSpecificProperty
 *     RaUnitStorageQueryDeviceProtocolSpecificPropertyIoctl
 * Callees:
 *     RaidAllocatePool
 */

__int64 __fastcall RaBuildQueryProtocolSpecificPropertyBufferForMiniport(
        _QWORD *a1,
        _IRP *a2,
        _QWORD *a3,
        unsigned int *a4)
{
  _IRP *MasterIrp; // r14
  _DWORD *v8; // r10
  unsigned int v9; // edi
  int v10; // ecx
  __int64 v11; // rsi
  unsigned int IrpCount; // r15d
  __int64 v13; // rbp
  unsigned int v14; // eax
  unsigned int v15; // ecx
  unsigned int v16; // ebx
  char *Pool; // rax
  int v18; // eax
  __int64 result; // rax
  int SystemBuffer_high; // [rsp+50h] [rbp+8h]

  MasterIrp = a2->AssociatedIrp.MasterIrp;
  v8 = 0LL;
  v9 = 0;
  v11 = a1[8];
  IrpCount = MasterIrp->AssociatedIrp.IrpCount;
  SystemBuffer_high = HIDWORD(MasterIrp->AssociatedIrp.SystemBuffer);
  if ( *(_DWORD *)v11 == 1431193940 )
  {
    v13 = *(_QWORD *)(v11 + 24);
  }
  else
  {
    v13 = a1[8];
  }
  if ( *(_DWORD *)v11 != 1431193940 )
  {
    v11 = 0LL;
  }
  v10 = HIDWORD(MasterIrp->AssociatedIrp.SystemBuffer);
  v14 = v10 + 80;
  if ( IrpCount >= 0x28 )
  {
    v15 = IrpCount - 40;
    if ( v14 < 0x50 )
    {
LABEL_19:
      v16 = -1073741675;
      goto LABEL_12;
    }
    v9 = v14 + v15;
    if ( v14 + v15 >= v15 )
    {
      goto LABEL_8;
    }
LABEL_18:
    v9 = -1;
    goto LABEL_19;
  }
  if ( v14 < 0x50 )
  {
    goto LABEL_18;
  }
  v9 = v10 + 80;
LABEL_8:
  v16 = 0;
  Pool = (char *)RaidAllocatePool(POOL_FLAG_NON_PAGED, v9, 0x72536152u, a1);
  v8 = Pool;
  if ( Pool )
  {
    *(_DWORD *)Pool = 28;
    *((_DWORD *)Pool + 4) = 2954240;
    *(_QWORD *)(Pool + 4) = 0x4C4F434F544F5250LL;
    if ( v11 )
    {
      v18 = *(_DWORD *)(v11 + 1320);
    }
    else
    {
      v18 = *(_DWORD *)(v13 + 4060);
    }
    v8[3] = v18;
    v8[6] = v9 - 28;
    v8[7] = 48;
    v8[8] = 48;
    v8[9] = MasterIrp->MdlAddress;
    v8[10] = HIDWORD(MasterIrp->MdlAddress);
    v8[11] = MasterIrp->Flags;
    v8[12] = *(&MasterIrp->Flags + 1);
    v8[16] = HIDWORD(MasterIrp->ThreadListEntry.Flink);
    v8[17] = MasterIrp->ThreadListEntry.Blink;
    v8[18] = HIDWORD(MasterIrp->ThreadListEntry.Blink);
    v8[13] = IrpCount >= 0x28 ? 0x2C : 0;
    v8[14] = SystemBuffer_high;
  }
  else
  {
    v16 = -1073741670;
  }
LABEL_12:
  result = v16;
  *a3 = v8;
  *a4 = v9;
  return result;
}
