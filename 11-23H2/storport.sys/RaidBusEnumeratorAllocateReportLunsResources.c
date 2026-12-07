/*
 * XREFs of RaidBusEnumeratorAllocateReportLunsResources
 * Callers:
 *     RaidBusEnumeratorIssueReportLuns
 * Callees:
 *     RaidAllocatePool
 *     RaidAllocateSrb
 *     RaidPrepareSrbForReuse
 */

__int64 __fastcall RaidBusEnumeratorAllocateReportLunsResources(__int64 *a1, unsigned int a2, __int64 a3)
{
  __int64 v3; // rax
  unsigned int *v5; // rcx
  SIZE_T v6; // rsi
  void **v7; // rdi
  _BYTE *Srb; // rax
  PVOID Pool; // rax
  PIRP Irp; // rax
  void *v11; // rcx
  PVOID v12; // rax
  _MDL *v13; // rcx
  PMDL Mdl; // rax

  v3 = *a1;
  v5 = *(unsigned int **)(a3 + 16);
  v6 = a2;
  v7 = (void **)(v3 + 8);
  if ( v5 )
  {
    RaidPrepareSrbForReuse(v5);
  }
  else
  {
    Srb = RaidAllocateSrb(*v7, 0, *(_BYTE *)(v3 + 442), 1);
    *(_QWORD *)(a3 + 16) = Srb;
    if ( !Srb )
    {
      return 3221225495LL;
    }
  }
  if ( !*(_QWORD *)(a3 + 24) )
  {
    Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x12uLL, 0x4E536152u, *v7);
    *(_QWORD *)(a3 + 24) = Pool;
    if ( !Pool )
    {
      return 3221225495LL;
    }
  }
  if ( !*(_QWORD *)a3 )
  {
    Irp = IoAllocateIrp(1, 0);
    *(_QWORD *)a3 = Irp;
    if ( Irp )
    {
      goto LABEL_7;
    }
    return 3221225495LL;
  }
  IoReuseIrp(*(PIRP *)a3, STATUS_UNSUCCESSFUL);
LABEL_7:
  v11 = *(void **)(a3 + 32);
  if ( v11 )
  {
    ExFreePoolWithTag(v11, 'lRaR');
  }
  v12 = RaidAllocatePool(POOL_FLAG_NON_PAGED, v6, 0x6C526152u, *v7);
  *(_QWORD *)(a3 + 32) = v12;
  if ( !v12 )
  {
    return 3221225495LL;
  }
  v13 = *(_MDL **)(a3 + 8);
  *(_DWORD *)(a3 + 40) = v6;
  if ( v13 )
  {
    IoFreeMdl(v13);
  }
  Mdl = IoAllocateMdl(*(PVOID *)(a3 + 32), *(_DWORD *)(a3 + 40), 0, 0, 0LL);
  *(_QWORD *)(a3 + 8) = Mdl;
  return Mdl == 0LL ? 0xC0000017 : 0;
}
