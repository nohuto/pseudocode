/*
 * XREFs of PciBus_FilterResourceRequirements @ 0x1C005A510
 * Callers:
 *     <none>
 * Callees:
 *     PciRootFilterRequirementsList @ 0x1C005A570 (PciRootFilterRequirementsList.c)
 *     PciBridgeFilterRequirementsList @ 0x1C00678E0 (PciBridgeFilterRequirementsList.c)
 */

__int64 __fastcall PciBus_FilterResourceRequirements(__int64 a1, __int64 a2, __int64 a3)
{
  void *v4; // rbx
  __int64 v5; // rcx
  int v7; // esi
  void *v8; // rdi
  void *v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = 0LL;
  v4 = *(void **)(a1 + 56);
  if ( !v4 )
    return 0LL;
  v5 = *(_QWORD *)(a3 + 144);
  if ( !v5 )
    return PciRootFilterRequirementsList(0LL, v4);
  v7 = PciBridgeFilterRequirementsList(v5, v4, &v9);
  if ( v7 >= 0 )
  {
    v8 = v9;
    if ( v9 != v4 )
    {
      ExFreePoolWithTag(v4, 0);
      *(_QWORD *)(a1 + 56) = v8;
    }
  }
  return (unsigned int)v7;
}
