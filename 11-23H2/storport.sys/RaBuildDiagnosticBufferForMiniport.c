/*
 * XREFs of RaBuildDiagnosticBufferForMiniport
 * Callers:
 *     RaidAdapterDiagnosticIoctl
 *     RaUnitStorageDiagnosticIoctl
 * Callees:
 *     RaidAllocatePool
 */

__int64 __fastcall RaBuildDiagnosticBufferForMiniport(_QWORD *a1, _IRP *a2, int a3, _QWORD *a4, _DWORD *a5)
{
  __int64 v5; // rdi
  unsigned int v6; // ebx
  _IRP *MasterIrp; // r15
  __int64 v9; // rbp
  int v10; // r14d
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rsi
  _DWORD *Pool; // rax
  _DWORD *v14; // rcx
  int v15; // eax

  v5 = a1[8];
  v6 = 0;
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  if ( *(_DWORD *)v5 == 1431193940 )
  {
    v9 = *(_QWORD *)(v5 + 24);
  }
  else
  {
    v9 = a1[8];
  }
  if ( *(_DWORD *)v5 != 1431193940 )
  {
    v5 = 0LL;
  }
  v10 = a3 - 32;
  v11 = ((unsigned int)(a3 - 32) + 47LL) & 0xFFFFFFFFFFFFFFF8uLL;
  v12 = v11 + 28;
  if ( v11 > 0xFFFFFFFF || v12 > 0xFFFFFFFF )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, v11 + 28, 0x72536152u, a1);
    v14 = Pool;
    if ( Pool )
    {
      Pool[4] = 1771776;
      *Pool = 28;
      Pool[6] = v12 - 28;
      Pool[5] = 0;
      if ( v5 )
      {
        v15 = *(_DWORD *)(v5 + 1320);
      }
      else
      {
        v15 = *(_DWORD *)(v9 + 4060);
      }
      v14[3] = v15;
      *(_QWORD *)(v14 + 1) = 0x47414944524F5453LL;
      v14[7] = 44;
      v14[10] = MasterIrp->Flags;
      v14[9] = HIDWORD(MasterIrp->MdlAddress);
      v14[8] = v10 + 40;
      v14[15] = v10;
      *a4 = v14;
      *a5 = v12;
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return v6;
}
