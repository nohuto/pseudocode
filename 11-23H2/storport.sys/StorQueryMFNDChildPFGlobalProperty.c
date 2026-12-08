/*
 * XREFs of StorQueryMFNDChildPFGlobalProperty
 * Callers:
 *     RaidAdapterStorageInternalQueryPropertyIoctl
 * Callees:
 *     memset_0
 *     RaidAllocatePool
 *     StorLogMFNDQueryChildPFProperty
 *     StorMapMFNDErrorToNtStatus
 *     StorSendMFNDCommand
 */

__int64 __fastcall StorQueryMFNDChildPFGlobalProperty(__int64 a1, _IRP *a2, _QWORD *a3)
{
  _IRP *MasterIrp; // rsi
  size_t Length; // r12
  __int64 v7; // rdi
  unsigned __int16 v8; // r14
  _BYTE *Pool; // rax
  _BYTE *v10; // r15
  int v11; // ebx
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
    goto LABEL_12;
  }
  if ( MasterIrp && Length >= 0x10 )
  {
    Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x200uLL, 0x464D6152u, *(void **)(a1 + 8));
    v10 = Pool;
    if ( !Pool )
    {
      v16 = -1073741670;
      goto LABEL_12;
    }
    LODWORD(v14[0]) = 10;
    v15 = v15 & 0xFFFFFF00 | 0xD2;
    v16 = StorSendMFNDCommand(a1, Pool, 0LL, 0x200u, v14, v13, 2u, 0, 0, 0LL, &v17);
    v11 = v16;
    if ( v16 >= 0 )
    {
      memset_0(MasterIrp, 0, Length);
      *(_DWORD *)&MasterIrp->Type = 1048577;
      *(&MasterIrp->Size + 1) = 1;
      *(&MasterIrp->Size + 2) = *(_WORD *)v10;
      LOBYTE(MasterIrp->MdlAddress) = v10[2];
      BYTE1(MasterIrp->MdlAddress) = v10[3];
      BYTE2(MasterIrp->MdlAddress) = v10[4];
      BYTE3(MasterIrp->MdlAddress) = v10[5];
      *v18 = 16LL;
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
LABEL_13:
    v7 = (__int64)MasterIrp;
    goto LABEL_14;
  }
LABEL_12:
  StorMapMFNDErrorToNtStatus(v8, &v16);
  v11 = v16;
  if ( v16 >= 0 )
  {
    goto LABEL_13;
  }
LABEL_14:
  StorLogMFNDQueryChildPFProperty(a1, v7, v8, v11);
  return (unsigned int)v11;
}
