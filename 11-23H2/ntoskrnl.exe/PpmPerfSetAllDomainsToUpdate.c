/*
 * XREFs of PpmPerfSetAllDomainsToUpdate
 * Callers:
 *     PpmCheckStart
 *     PpmPerfReApplyStates
 *     PpmPerfUpdateDomainPolicy
 * Callees:
 *     <none>
 */

__int64 PpmPerfSetAllDomainsToUpdate()
{
  __int64 result; // rax

  for ( result = PpmPerfDomainHead; (__int64 *)result != &PpmPerfDomainHead; result = *(_QWORD *)result )
  {
    *(_BYTE *)(result + 1061) = 1;
  }
  return result;
}
