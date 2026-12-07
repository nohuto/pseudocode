/*
 * XREFs of RaidBusEnumeratorAllocateUnitResources
 * Callers:
 *     RaidBusEnumeratorGenericInquiry
 *     RaidBusEnumeratorGetUnit
 * Callees:
 *     memset_0
 *     RaidAllocatePool
 *     RaidAllocateSrb
 *     RaidPrepareSrbForReuse
 */

__int64 __fastcall RaidBusEnumeratorAllocateUnitResources(__int64 *a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rax
  unsigned int *v5; // rcx
  char v7; // bp
  void **v8; // rsi
  PVOID v9; // rax
  ULONG *v10; // rdi
  __int64 v11; // rcx
  __int64 v12; // rax
  void *v13; // rcx
  unsigned int v15; // eax
  _BYTE *Srb; // rax
  PVOID Pool; // rax
  PIRP Irp; // rax
  PMDL Mdl; // rax
  void *MappedSystemVa; // rcx
  _MDL *v21; // rdx

  v3 = *a1;
  v5 = *(unsigned int **)(a2 + 16);
  v7 = 1;
  v8 = (void **)(v3 + 8);
  if ( v5 )
  {
    RaidPrepareSrbForReuse(v5);
  }
  else
  {
    Srb = RaidAllocateSrb(*v8, 0, *(_BYTE *)(v3 + 442), 1);
    *(_QWORD *)(a2 + 16) = Srb;
    if ( !Srb )
    {
      return 3221225495LL;
    }
  }
  if ( !*(_QWORD *)(a2 + 24) )
  {
    Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x12uLL, 0x4E536152u, *v8);
    *(_QWORD *)(a2 + 24) = Pool;
    if ( !Pool )
    {
      return 3221225495LL;
    }
    v7 = 0;
  }
  if ( *(_QWORD *)a2 )
  {
    IoReuseIrp(*(PIRP *)a2, STATUS_UNSUCCESSFUL);
  }
  else
  {
    Irp = IoAllocateIrp(1, 0);
    *(_QWORD *)a2 = Irp;
    if ( !Irp )
    {
      return 3221225495LL;
    }
  }
  v9 = *(PVOID *)(a2 + 32);
  v10 = (ULONG *)(a2 + 40);
  if ( v9 )
  {
    if ( *v10 >= a3 )
    {
      goto LABEL_8;
    }
    ExFreePoolWithTag(*(PVOID *)(a2 + 32), '21aR');
  }
  v15 = 512;
  if ( a3 >= 0x200 )
  {
    v15 = a3;
  }
  *v10 = v15;
  v9 = RaidAllocatePool(POOL_FLAG_NON_PAGED, v15, 0x32316152u, *v8);
  *(_QWORD *)(a2 + 32) = v9;
  if ( !v9 )
  {
    *v10 = 0;
    return 3221225495LL;
  }
LABEL_8:
  v11 = *(_QWORD *)(a2 + 8);
  if ( v11 )
  {
    if ( (*(_BYTE *)(v11 + 10) & 0x20) == 0 )
    {
      goto LABEL_10;
    }
    v21 = *(_MDL **)(a2 + 8);
    MappedSystemVa = *(void **)(v11 + 24);
    goto LABEL_31;
  }
  Mdl = IoAllocateMdl(v9, *v10, 0, 0, 0LL);
  *(_QWORD *)(a2 + 8) = Mdl;
  if ( !Mdl )
  {
    return 3221225495LL;
  }
  if ( (Mdl->MdlFlags & 0x20) == 0 )
  {
    goto LABEL_10;
  }
  MappedSystemVa = Mdl->MappedSystemVa;
  v21 = Mdl;
LABEL_31:
  MmUnmapLockedPages(MappedSystemVa, v21);
LABEL_10:
  v12 = *(_QWORD *)(a2 + 24);
  if ( v12 && v7 )
  {
    *(_OWORD *)v12 = 0LL;
    *(_WORD *)(v12 + 16) = 0;
  }
  v13 = *(void **)(a2 + 32);
  if ( v13 )
  {
    memset_0(v13, 0, *v10);
  }
  return 0LL;
}
