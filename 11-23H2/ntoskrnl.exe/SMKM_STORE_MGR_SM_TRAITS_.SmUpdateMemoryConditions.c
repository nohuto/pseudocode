/*
 * XREFs of ?SmUpdateMemoryConditions@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@W4_SMP_MEMORY_CONDITION@@K@Z
 * Callers:
 *     MiStoreUpdateMemoryConditions
 * Callees:
 *     ?SmCompressContextUpdateMemoryCondition@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_CONTEXT@1@W4_SMP_MEMORY_CONDITION@@K@Z
 *     ?StDmLazyWorkItemQueue@?$ST_STORE@USM_TRAITS@@@@SAKPEAU_ST_DATA_MGR@1@PEAU_ST_WORK_ITEM@1@@Z
 *     ExReleaseRundownProtection_0
 *     KeQueryPriorityThread
 *     KeSetActualBasePriorityThread
 *     SmKmStoreReferenceEx
 *     SmKmStoreRefFromStoreIndex
 */

void __fastcall SMKM_STORE_MGR<SM_TRAITS>::SmUpdateMemoryConditions(__int64 a1, int a2, int a3)
{
  unsigned int i; // esi
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rbx
  int v8; // ecx
  __int64 v9; // rax
  int v10; // edi
  KPRIORITY PriorityThread; // eax
  _EX_RUNDOWN_REF *v12; // rax

  if ( (*(_DWORD *)(a1 + 1856) & 0x20) != 0 )
  {
    SMKM_STORE_MGR<SM_TRAITS>::SmCompressContextUpdateMemoryCondition((PEX_SPIN_LOCK)(a1 + 1264), a2, a3);
  }
  for ( i = 0; i < 0x400; ++i )
  {
    v6 = SmKmStoreReferenceEx(a1, i);
    v7 = v6;
    if ( v6 )
    {
      *(_BYTE *)(v6 + 6022) = a2;
      v8 = *(unsigned __int8 *)(v6 + 6022);
      v9 = *(unsigned __int8 *)(v6 + 6022);
      if ( v8 == 4 )
      {
        v10 = *(_DWORD *)(v7 + 6736);
      }
      else
      {
        v10 = *((_DWORD *)`SMKM_STORE<SM_TRAITS>::SmStGetPriorityByMemoryCondition'::`2'::PriorityByMemoryCondition + v9);
      }
      PriorityThread = KeQueryPriorityThread(*(PKTHREAD *)(v7 + 6200));
      if ( a2 < 4 )
      {
        if ( PriorityThread != v10 )
        {
          KeSetActualBasePriorityThread(*(_QWORD *)(v7 + 6200), v10);
        }
        if ( a2 <= 0 )
        {
          ST_STORE<SM_TRAITS>::StDmLazyWorkItemQueue(v7 + 80, v7 + 5976);
        }
      }
      else if ( PriorityThread > v10 )
      {
        KeSetActualBasePriorityThread(*(_QWORD *)(v7 + 6200), v10);
      }
      v12 = (_EX_RUNDOWN_REF *)SmKmStoreRefFromStoreIndex(a1, *(_DWORD *)(v7 + 6016) & 0x3FF);
      ExReleaseRundownProtection_0(v12 + 1);
    }
  }
}
