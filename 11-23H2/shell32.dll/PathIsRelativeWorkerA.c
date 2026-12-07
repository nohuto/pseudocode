/*
 * XREFs of ?PathIsRelativeWorkerA@@YAHPEBD@Z
 * Callers:
 *     ?PathCchCombineA@@YAJPEAD_KPEBD2@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall PathIsRelativeWorkerA(BYTE *a1)
{
  unsigned int v2; // ebx

  if ( *a1 == 92 )
  {
    return 0LL;
  }
  v2 = 0;
  if ( IsDBCSLeadByte(*a1) || !(unsigned int)_o_isalpha(*a1) )
  {
    return 1LL;
  }
  LOBYTE(v2) = a1[1] != 58;
  return v2;
}
