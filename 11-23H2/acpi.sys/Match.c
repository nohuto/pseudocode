/*
 * XREFs of Match
 * Callers:
 *     <none>
 * Callees:
 *     IsCompatableDSDTRevision
 *     Match_32
 *     Match_64
 */

__int64 __fastcall Match(__int64 a1, __int64 a2)
{
  if ( IsCompatableDSDTRevision() )
  {
    return Match_64(a1, a2);
  }
  else
  {
    return Match_32(a1, a2);
  }
}
