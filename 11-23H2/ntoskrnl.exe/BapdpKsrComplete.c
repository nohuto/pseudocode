/*
 * XREFs of BapdpKsrComplete
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall BapdpKsrComplete(unsigned int a1, unsigned int a2)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 result; // rax

  v2 = a2 | a1;
  if ( (v2 & 0x3000000) != 0 )
  {
    return 3221225659LL;
  }
  v3 = a2 >> 2;
  LOBYTE(v3) = (v3 & 1) == 0;
  LOBYTE(v2) = v3;
  result = KsrCleanupPageDatabase(v2, v3);
  if ( (int)result >= 0 )
  {
    ExSoftRebootFlags &= ~4u;
  }
  return result;
}
