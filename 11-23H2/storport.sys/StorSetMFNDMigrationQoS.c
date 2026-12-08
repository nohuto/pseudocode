/*
 * XREFs of StorSetMFNDMigrationQoS
 * Callers:
 *     RaidAdapterStorageInternalSetPropertyIoctl
 * Callees:
 *     memset_0
 *     RaidAllocatePool
 *     StorLogMFNDSetMigrationQoS
 *     StorMapMFNDErrorToNtStatus
 *     StorSendMFNDCommand
 *     StorSetMFNDOperationPrivilege
 */

__int64 __fastcall StorSetMFNDMigrationQoS(__int64 a1, _IRP *a2, _QWORD *a3)
{
  _MDL **p_MdlAddress; // rdi
  char v7; // r13
  void *v8; // rsi
  unsigned __int16 v9; // r12
  _BYTE *Pool; // rax
  int v11; // eax
  int v12; // ebx
  char v14; // [rsp+28h] [rbp-51h]
  _OWORD v15[2]; // [rsp+60h] [rbp-19h] BYREF
  unsigned int v16; // [rsp+88h] [rbp+Fh]
  int v17; // [rsp+E0h] [rbp+67h] BYREF
  int v18; // [rsp+E8h] [rbp+6Fh] BYREF

  p_MdlAddress = 0LL;
  v7 = 0;
  v8 = 0LL;
  memset_0(v15, 0, 0x40uLL);
  *a3 = 0LL;
  v9 = 0;
  v18 = 0;
  if ( (*(_BYTE *)(a1 + 111) & 1) == 0 )
  {
    v17 = -1073741637;
LABEL_30:
    StorMapMFNDErrorToNtStatus(v9, &v17);
    v12 = v17;
    goto LABEL_31;
  }
  if ( *(_DWORD *)(a1 + 5964) != 1 )
  {
    v17 = -1073741436;
    goto LABEL_30;
  }
  if ( a2->Tail.Overlay.CurrentStackLocation->Parameters.Create.Options < 0x28 )
  {
    v17 = -1073741585;
    goto LABEL_30;
  }
  p_MdlAddress = &a2->AssociatedIrp.MasterIrp->MdlAddress;
  if ( *(_WORD *)p_MdlAddress == 1
    && HIDWORD(a2->AssociatedIrp.MasterIrp->MdlAddress) >= 0x20
    && a2->AssociatedIrp.MasterIrp->Flags - 1 <= 2
    && *(&a2->AssociatedIrp.MasterIrp->Flags + 1)
    && a2->AssociatedIrp.MasterIrp->AssociatedIrp.IrpCount
    && HIDWORD(a2->AssociatedIrp.MasterIrp->AssociatedIrp.SystemBuffer)
    && LODWORD(a2->AssociatedIrp.MasterIrp->ThreadListEntry.Flink) )
  {
    if ( *(_DWORD *)(a1 + 5960) != 1 )
    {
      v17 = StorSetMFNDOperationPrivilege(a1, 1);
      if ( v17 < 0 )
      {
        goto LABEL_30;
      }
      v7 = 1;
    }
    Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x40uLL, 0x464D6152u, *(void **)(a1 + 8));
    v8 = Pool;
    if ( !Pool )
    {
      v17 = -1073741670;
      goto LABEL_30;
    }
    switch ( *((_DWORD *)p_MdlAddress + 2) )
    {
      case 1:
        *Pool = 0;
        break;
      case 2:
        *Pool = 1;
        break;
      case 3:
        *Pool = 2;
        break;
    }
    *((_DWORD *)Pool + 3) = *((_DWORD *)p_MdlAddress + 3);
    *((_DWORD *)Pool + 4) = *((_DWORD *)p_MdlAddress + 4);
    *((_DWORD *)Pool + 7) = *((_DWORD *)p_MdlAddress + 5);
    *((_DWORD *)Pool + 8) = *((_DWORD *)p_MdlAddress + 6);
    LODWORD(v15[0]) = v15[0] & 0xFFFFFF00 | 9;
    v16 = v16 & 0xFFFFFF00 | 0xD3;
    v11 = StorSendMFNDCommand(a1, Pool, 0LL, 0x40u, v15, v14, 1u, 1, 0, 0LL, &v18);
    v9 = v18;
    v12 = v11;
  }
  else
  {
    v12 = -1073741811;
  }
  v17 = v12;
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 'FMaR');
  }
  if ( v12 < 0 )
  {
    goto LABEL_30;
  }
LABEL_31:
  if ( v7 )
  {
    StorSetMFNDOperationPrivilege(a1, 0);
  }
  StorLogMFNDSetMigrationQoS(a1, (__int64)p_MdlAddress, v9, v12);
  return (unsigned int)v12;
}
