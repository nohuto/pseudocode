/*
 * XREFs of MmReturnPoolQuota
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall MmReturnPoolQuota(int a1, __int64 a2)
{
  if ( a1 == 1 )
  {
    qword_140C655D0 -= a2;
  }
  else
  {
    qword_140C655D8 -= a2;
  }
}
