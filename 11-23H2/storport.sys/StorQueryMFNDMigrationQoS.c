/*
 * XREFs of StorQueryMFNDMigrationQoS
 * Callers:
 *     RaidAdapterStorageInternalQueryPropertyIoctl
 * Callees:
 *     memset_0
 *     RaidAllocatePool
 *     StorLogMFNDQueryMigrationQoS
 *     StorMapMFNDErrorToNtStatus
 *     StorSendMFNDCommand
 */

__int64 __fastcall StorQueryMFNDMigrationQoS(__int64 a1, _IRP *a2, _QWORD *a3)
{
  _IRP *MasterIrp; // rbx
  size_t Length; // r12
  __int64 v7; // rdi
  unsigned __int16 v8; // r15
  _DWORD *Pool; // rax
  _DWORD *v10; // r14
  int v11; // esi
  char v13; // [rsp+28h] [rbp-51h]
  _OWORD v14[2]; // [rsp+60h] [rbp-19h] BYREF
  unsigned int v15; // [rsp+88h] [rbp+Fh]
  int v16; // [rsp+E0h] [rbp+67h] BYREF
  int v17; // [rsp+E8h] [rbp+6Fh] BYREF
  _QWORD *v18; // [rsp+F0h] [rbp+77h]

  v18 = a3;
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  Length = a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.Length;
  memset_0(v14, 0, 0x40uLL);
  v7 = 0LL;
  v8 = 0;
  v17 = 0;
  *a3 = 0LL;
  if ( (*(_BYTE *)(a1 + 111) & 1) == 0 )
  {
    v16 = -1073741637;
    goto LABEL_19;
  }
  if ( MasterIrp && Length >= 0x20 )
  {
    Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x40uLL, 0x464D6152u, *(void **)(a1 + 8));
    v10 = Pool;
    if ( !Pool )
    {
      v16 = -1073741670;
      goto LABEL_19;
    }
    LODWORD(v14[0]) = 10;
    v15 = v15 & 0xFFFFFF00 | 0xD3;
    v16 = StorSendMFNDCommand(a1, Pool, 0LL, 0x40u, v14, v13, 2u, 0, 0, 0LL, &v17);
    v11 = v16;
    if ( v16 >= 0 )
    {
      memset_0(MasterIrp, 0, Length);
      MasterIrp->Type = 1;
      *(_DWORD *)(&MasterIrp->Size + 1) = 32;
      if ( *(_BYTE *)v10 )
      {
        if ( *(_BYTE *)v10 == 1 )
        {
          LODWORD(MasterIrp->MdlAddress) = 2;
        }
        else if ( *(_BYTE *)v10 == 2 )
        {
          LODWORD(MasterIrp->MdlAddress) = 3;
        }
        else
        {
          LODWORD(MasterIrp->MdlAddress) = 4;
        }
      }
      else
      {
        LODWORD(MasterIrp->MdlAddress) = 1;
      }
      HIDWORD(MasterIrp->MdlAddress) = v10[3];
      MasterIrp->Flags = v10[4];
      *(&MasterIrp->Flags + 1) = v10[7];
      MasterIrp->AssociatedIrp.IrpCount = v10[8];
      *v18 = 32LL;
    }
    ExFreePoolWithTag(v10, 'FMaR');
    v8 = v17;
  }
  else
  {
    v11 = -1073741789;
    v16 = -1073741789;
  }
  if ( v11 >= 0 )
  {
LABEL_20:
    v7 = (__int64)MasterIrp;
    goto LABEL_21;
  }
LABEL_19:
  StorMapMFNDErrorToNtStatus(v8, &v16);
  v11 = v16;
  if ( v16 >= 0 )
  {
    goto LABEL_20;
  }
LABEL_21:
  StorLogMFNDQueryMigrationQoS(a1, v7, v8, v11);
  return (unsigned int)v11;
}
