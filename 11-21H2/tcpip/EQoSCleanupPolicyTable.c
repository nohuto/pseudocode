/*
 * XREFs of EQoSCleanupPolicyTable @ 0x1C016541C
 * Callers:
 *     EQoSCleanupPolicyTablesOnModuleStop @ 0x1C0165490 (EQoSCleanupPolicyTablesOnModuleStop.c)
 *     EQoSCreateActiveStoreNetPolicy @ 0x1C01657A4 (EQoSCreateActiveStoreNetPolicy.c)
 *     EQoSpCleanupPolicyTableIfEmpty @ 0x1C0167358 (EQoSpCleanupPolicyTableIfEmpty.c)
 *     EQoSpReadAndEstablishPolicyTable @ 0x1C024102C (EQoSpReadAndEstablishPolicyTable.c)
 * Callees:
 *     EQoSpCleanupNetPolicyBlocks @ 0x1C01672F8 (EQoSpCleanupNetPolicyBlocks.c)
 *     EQoSpCleanupUrlSection @ 0x1C0167390 (EQoSpCleanupUrlSection.c)
 */

void __fastcall EQoSCleanupPolicyTable(_QWORD *P, __int64 a2)
{
  _QWORD **v3; // rcx
  PVOID *v4; // rax
  void *v5; // rcx

  v3 = (_QWORD **)*P;
  if ( v3[1] != P || (v4 = (PVOID *)P[1], *v4 != P) )
    __fastfail(3u);
  *v4 = v3;
  v3[1] = v4;
  EQoSpCleanupNetPolicyBlocks(P, 0LL, a2);
  v5 = (void *)P[7];
  if ( v5 )
    EQoSpCleanupUrlSection(v5);
  ExFreePoolWithTag(P, 0x74505145u);
}
