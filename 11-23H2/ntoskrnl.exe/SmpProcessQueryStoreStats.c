/*
 * XREFs of ?SmpProcessQueryStoreStats@@YAJPEAU_EPROCESS@@PEAU_ST_STATS@@@Z
 * Callers:
 *     SmProcessQueryStoreStats
 *     SmQueryStoreCommitUsage
 * Callees:
 *     ?SmStGetStoreStats@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@W4_ST_STATS_LEVEL@@PEAU_ST_STATS@@PEAK@Z
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     SmKmStoreRefFromStoreIndex
 *     SmpKeyedStoreEntryGet
 */

__int64 __fastcall SmpProcessQueryStoreStats(struct _EPROCESS *a1, struct _ST_STATS *a2)
{
  __int64 v3; // rdi
  __int64 v4; // rax
  int v5; // ebx
  int v6; // esi
  __int64 *v7; // rax
  __int64 v8; // rdx
  unsigned int StoreStats; // ebx
  BOOLEAN v10; // al
  unsigned int v12; // [rsp+40h] [rbp+8h] BYREF
  struct _EPROCESS *v13; // [rsp+50h] [rbp+18h] BYREF

  v13 = 0LL;
  v3 = *((_QWORD *)a1->PartitionObject + 3);
  if ( a1 != *(struct _EPROCESS **)(v3 + 2008) )
  {
    v13 = a1;
    v4 = SmpKeyedStoreEntryGet(v3 + 2072, &v13, 0, 0);
    if ( v4 )
    {
      LOWORD(v5) = *(_WORD *)(v4 + 16);
      v6 = 0;
      goto LABEL_4;
    }
    return (unsigned int)-1073741275;
  }
  v5 = *(_DWORD *)(v3 + 2112);
  if ( v5 == -1 )
  {
    return (unsigned int)-1073741275;
  }
  v10 = ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(v3 + 1952));
  v6 = v10;
  if ( !v10 )
  {
    return (unsigned int)-1073740640;
  }
LABEL_4:
  v7 = (__int64 *)SmKmStoreRefFromStoreIndex(v3, v5 & 0x3FF);
  v12 = 1536;
  StoreStats = SMKM_STORE<SM_TRAITS>::SmStGetStoreStats(*v7, v8, (__int64)a2, &v12);
  if ( v6 )
  {
    ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(v3 + 1952));
  }
  return StoreStats;
}
