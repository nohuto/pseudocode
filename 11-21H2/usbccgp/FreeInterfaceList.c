/*
 * XREFs of FreeInterfaceList @ 0x1C00111C0
 * Callers:
 *     USBC_PnpComplete @ 0x1C000AC70 (USBC_PnpComplete.c)
 *     StartParentFdo @ 0x1C0025080 (StartParentFdo.c)
 *     FreeParentFDOResources @ 0x1C002AA5C (FreeParentFDOResources.c)
 * Callees:
 *     <none>
 */

void __fastcall FreeInterfaceList(__int64 a1, char a2)
{
  KIRQL v4; // r15
  unsigned int i; // edi
  __int64 v6; // r14
  void *v7; // rcx

  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 80));
  if ( *(_QWORD *)(a1 + 88) )
  {
    for ( i = 0; i < *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 4LL); ++i )
    {
      v6 = *(_QWORD *)(a1 + 88);
      v7 = *(void **)(v6 + 16LL * i + 8);
      if ( v7 )
      {
        ExFreePoolWithTag(v7, 0x43627355u);
        *(_QWORD *)(v6 + 16LL * i + 8) = 0LL;
      }
    }
    if ( a2 )
    {
      ExFreePoolWithTag(*(PVOID *)(a1 + 88), 0x43627355u);
      *(_QWORD *)(a1 + 88) = 0LL;
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 80), v4);
}
