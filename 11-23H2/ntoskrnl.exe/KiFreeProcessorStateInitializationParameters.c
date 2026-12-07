/*
 * XREFs of KiFreeProcessorStateInitializationParameters
 * Callers:
 *     KeStartAllProcessors
 *     KiStartDynamicProcessor
 * Callees:
 *     KeUninitThread
 *     KiFreeProcessorNumber
 *     KiFreeProcessorStacks
 *     MmFreeIndependentPages
 *     ObfDereferenceObjectWithTag
 */

void __fastcall KiFreeProcessorStateInitializationParameters(__int64 a1)
{
  void *v1; // rdi
  unsigned __int64 v3; // rcx

  v1 = *(void **)(a1 + 48);
  if ( v1 )
  {
    KeUninitThread((__int64)v1);
    ObfDereferenceObjectWithTag(v1, 'tlfD');
  }
  if ( *(_WORD *)(a1 + 32) || *(_BYTE *)(a1 + 34) )
  {
    KiFreeProcessorNumber((unsigned __int16 *)(a1 + 32));
  }
  KiFreeProcessorStacks((_QWORD *)a1);
  v3 = *(_QWORD *)(a1 + 8);
  if ( v3 )
  {
    MmFreeIndependentPages(v3, *(unsigned int *)(a1 + 16));
  }
}
