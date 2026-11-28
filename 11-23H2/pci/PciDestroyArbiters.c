/*
 * XREFs of PciDestroyArbiters @ 0x1C0064E20
 * Callers:
 *     PciBus_Remove @ 0x1C0016B50 (PciBus_Remove.c)
 *     PciInitializeArbiters @ 0x1C005615C (PciInitializeArbiters.c)
 * Callees:
 *     ArbFreeOrderingList @ 0x1C00592B4 (ArbFreeOrderingList.c)
 *     ArbDeleteArbiterInstance @ 0x1C0080460 (ArbDeleteArbiterInstance.c)
 */

void __fastcall PciDestroyArbiters(__int64 a1)
{
  __int64 v1; // rdi
  void *v3; // rsi
  void *v4; // rcx
  __int64 v5; // rax
  void *v6; // rcx
  __int64 v7; // rax
  void *v8; // rcx

  v1 = *(_QWORD *)(a1 + 680);
  if ( v1 )
  {
    v3 = *(void **)(v1 + 312);
    if ( v3 )
    {
      ArbFreeOrderingList((__int64)v3 + 40);
      ArbFreeOrderingList((__int64)v3 + 56);
      ArbFreeOrderingList((__int64)v3 + 8);
      *(_OWORD *)(v1 + 56) = 0LL;
    }
    v4 = *(void **)(v1 + 16);
    if ( v4 )
      ExFreePoolWithTag(v4, 0x42696350u);
    ArbDeleteArbiterInstance(v1);
    if ( v3 )
      ExFreePoolWithTag(v3, 0x42696350u);
    ExFreePoolWithTag((PVOID)v1, 0x42696350u);
    *(_QWORD *)(a1 + 680) = 0LL;
  }
  v5 = *(_QWORD *)(a1 + 688);
  if ( v5 )
  {
    v6 = *(void **)(v5 + 16);
    if ( v6 )
      ExFreePoolWithTag(v6, 0x42696350u);
    ArbDeleteArbiterInstance(*(_QWORD *)(a1 + 688));
    ExFreePoolWithTag(*(PVOID *)(a1 + 688), 0x42696350u);
    *(_QWORD *)(a1 + 688) = 0LL;
  }
  v7 = *(_QWORD *)(a1 + 696);
  if ( v7 )
  {
    v8 = *(void **)(v7 + 16);
    if ( v8 )
      ExFreePoolWithTag(v8, 0x42696350u);
    ArbDeleteArbiterInstance(*(_QWORD *)(a1 + 696));
    ExFreePoolWithTag(*(PVOID *)(a1 + 696), 0x42696350u);
    *(_QWORD *)(a1 + 696) = 0LL;
  }
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 728), 0xFFFFFFFFFFFFFFFBuLL);
}
