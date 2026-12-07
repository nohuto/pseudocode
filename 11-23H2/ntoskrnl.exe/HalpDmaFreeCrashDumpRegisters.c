/*
 * XREFs of HalpDmaFreeCrashDumpRegisters
 * Callers:
 *     <none>
 * Callees:
 *     HalpDmaFreeMapRegisters
 */

void __fastcall HalpDmaFreeCrashDumpRegisters(int a1)
{
  unsigned int v1; // edi
  int i; // ebx

  v1 = 0;
  for ( i = 1; v1 < HalpDmaHibernateRegisterSetIndex; ++v1 )
  {
    *(_QWORD *)(*((_QWORD *)&HalpDmaHibernateRegisterSets + 2 * v1) + 56LL) = *((_QWORD *)&HalpDmaHibernateRegisterSets
                                                                              + 2 * v1);
    if ( a1 )
    {
      HalpDmaFreeMapRegisters(
        (__int64)HalpDmaHibernateAdapter,
        *((_QWORD *)&HalpDmaHibernateRegisterSets + 2 * v1),
        *((_DWORD *)&HalpDmaHibernateRegisterSets + 4 * v1 + 2));
    }
  }
  if ( a1 )
  {
    HalpDmaHibernateAdapter = 0LL;
    HalpDmaHibernateRegisterSetIndex = 0;
    HalpDmaHibernatePhase1RegisterSetIndex = 0;
    i = 0;
  }
  HalpDmaHibernateRegisterPhase = i;
}
