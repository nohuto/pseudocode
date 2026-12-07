/*
 * XREFs of PpmPerfApplyLatencyHints
 * Callers:
 *     <none>
 * Callees:
 *     PpmPerfApplyLatencyHint
 */

char PpmPerfApplyLatencyHints()
{
  __int64 i; // rbx
  __int64 j; // rdi
  __int64 v3; // rcx

  if ( PpmCheckLatencyBoostActive )
  {
    for ( i = PpmPerfDomainHead; (__int64 *)i != &PpmPerfDomainHead; i = *(_QWORD *)i )
    {
      for ( j = 0LL; (unsigned int)j < *(_DWORD *)(i + 296); j = (unsigned int)(j + 1) )
      {
        v3 = *(_QWORD *)(*(_QWORD *)(i + 312) + 144 * j);
        if ( v3 )
        {
          PpmPerfApplyLatencyHint(v3);
        }
      }
    }
  }
  return 1;
}
