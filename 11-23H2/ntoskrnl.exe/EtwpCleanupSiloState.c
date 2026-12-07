/*
 * XREFs of EtwpCleanupSiloState
 * Callers:
 *     EtwCleanupSiloState
 *     EtwInitializeSiloState
 *     EtwpPreInitializeSiloState
 * Callees:
 *     ExFreeCacheAwareRundownProtection
 *     ExFreePoolWithTag
 */

void __fastcall EtwpCleanupSiloState(_QWORD *P)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  PEX_RUNDOWN_REF_CACHE_AWARE *v5; // rcx
  __int64 i; // rdi

  if ( P )
  {
    v2 = (void *)P[527];
    if ( v2 )
    {
      ExFreePoolWithTag(v2, 'awtE');
    }
    v3 = (void *)P[514];
    if ( v3 )
    {
      ExFreePoolWithTag(v3, 'PwtE');
    }
    v4 = (void *)P[518];
    if ( v4 )
    {
      ExFreePoolWithTag(v4, 'awtE');
    }
    v5 = (PEX_RUNDOWN_REF_CACHE_AWARE *)P[56];
    if ( v5 )
    {
      for ( i = 0LL; (unsigned int)i < *((_DWORD *)P + 4); i = (unsigned int)(i + 1) )
      {
        if ( v5[i] )
        {
          ExFreeCacheAwareRundownProtection(v5[i]);
          v5 = (PEX_RUNDOWN_REF_CACHE_AWARE *)P[56];
        }
      }
      ExFreePoolWithTag(v5, 'awtE');
    }
    ExFreePoolWithTag(P, 'awtE');
  }
}
