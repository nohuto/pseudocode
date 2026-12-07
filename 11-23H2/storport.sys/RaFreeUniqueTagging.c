/*
 * XREFs of RaFreeUniqueTagging
 * Callers:
 *     RaidDeleteAdapter
 * Callees:
 *     <none>
 */

void __fastcall RaFreeUniqueTagging(__int64 a1)
{
  PVOID *v2; // rcx
  __int64 i; // rdi

  *(_BYTE *)(a1 + 111) &= ~0x80u;
  v2 = *(PVOID **)(a1 + 6080);
  if ( v2 )
  {
    for ( i = 0LL; (unsigned int)i < g_MaximumProcessorCount; i = (unsigned int)(i + 1) )
    {
      if ( v2[i] )
      {
        ExFreePoolWithTag(v2[i], 'MTaR');
        *(_QWORD *)(*(_QWORD *)(a1 + 6080) + 8 * i) = 0LL;
        v2 = *(PVOID **)(a1 + 6080);
      }
    }
    ExFreePoolWithTag(v2, 'MTaR');
    *(_QWORD *)(a1 + 6080) = 0LL;
  }
}
