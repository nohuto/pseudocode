/*
 * XREFs of ndisDereferenceDmaAdapterForGenericObject
 * Callers:
 *     ?ndisDereferenceDmaAdapter@@YAXPEAU_NDIS_SG_DMA_BLOCK@@@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

void __fastcall ndisDereferenceDmaAdapterForGenericObject(PVOID P)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)P + 22, 0xFFFFFFFF) == 1 )
  {
    (*(void (**)(void))(*(_QWORD *)(*((_QWORD *)P + 5) + 8LL) + 8LL))();
    *((_QWORD *)P + 5) = 0LL;
    ExFreePoolWithTag(P, 'bdDN');
  }
}
