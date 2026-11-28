/*
 * XREFs of FreeInterfaceList @ 0x1C0011A40
 * Callers:
 *     USBC_PnpComplete @ 0x1C000B940 (USBC_PnpComplete.c)
 *     StartParentFdo @ 0x1C0025F10 (StartParentFdo.c)
 *     FreeParentFDOResources @ 0x1C002A87C (FreeParentFDOResources.c)
 * Callees:
 *     <none>
 */

void __fastcall FreeInterfaceList(_QWORD *a1, char a2)
{
  KIRQL v4; // al
  char *v5; // r9
  KIRQL v6; // bp
  unsigned int i; // edi
  char *v8; // r14
  void *v9; // rcx

  v4 = KeAcquireSpinLockRaiseToDpc(a1 + 10);
  v5 = (char *)a1[11];
  v6 = v4;
  if ( v5 )
  {
    for ( i = 0; i < *(unsigned __int8 *)(a1[6] + 4LL); ++i )
    {
      v8 = &v5[16 * i];
      v9 = (void *)*((_QWORD *)v8 + 1);
      if ( v9 )
      {
        ExFreePoolWithTag(v9, 0x43627355u);
        *((_QWORD *)v8 + 1) = 0LL;
        v5 = (char *)a1[11];
      }
    }
    if ( a2 )
    {
      ExFreePoolWithTag(v5, 0x43627355u);
      a1[11] = 0LL;
    }
  }
  KeReleaseSpinLock(a1 + 10, v6);
}
