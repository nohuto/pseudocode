/*
 * XREFs of PciDestroyArbiters @ 0x1C0066C70
 * Callers:
 *     PciBus_Remove @ 0x1C0017880 (PciBus_Remove.c)
 *     PciInitializeArbiters @ 0x1C004849C (PciInitializeArbiters.c)
 * Callees:
 *     ArbFreeOrderingList @ 0x1C0049B00 (ArbFreeOrderingList.c)
 *     ArbDeleteArbiterInstance @ 0x1C00794C0 (ArbDeleteArbiterInstance.c)
 */

void __fastcall PciDestroyArbiters(__int64 a1)
{
  __int64 v1; // rdi
  void *v3; // rsi
  void *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx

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
    if ( *(_QWORD *)(v5 + 16) )
    {
      ExFreePoolWithTag(*(PVOID *)(v5 + 16), 0x42696350u);
      v5 = *(_QWORD *)(a1 + 688);
    }
    ArbDeleteArbiterInstance(v5);
    ExFreePoolWithTag(*(PVOID *)(a1 + 688), 0x42696350u);
    *(_QWORD *)(a1 + 688) = 0LL;
  }
  v6 = *(_QWORD *)(a1 + 696);
  if ( v6 )
  {
    if ( *(_QWORD *)(v6 + 16) )
    {
      ExFreePoolWithTag(*(PVOID *)(v6 + 16), 0x42696350u);
      v6 = *(_QWORD *)(a1 + 696);
    }
    ArbDeleteArbiterInstance(v6);
    ExFreePoolWithTag(*(PVOID *)(a1 + 696), 0x42696350u);
    *(_QWORD *)(a1 + 696) = 0LL;
  }
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 728), 0xFFFFFFFFFFFFFFFBuLL);
}
