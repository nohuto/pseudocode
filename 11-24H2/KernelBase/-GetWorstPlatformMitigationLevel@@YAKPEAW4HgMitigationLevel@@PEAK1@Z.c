/*
 * XREFs of ?GetWorstPlatformMitigationLevel@@YAKPEAW4HgMitigationLevel@@PEAK1@Z @ 0x180196570
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall GetWorstPlatformMitigationLevel(enum HgMitigationLevel *a1, unsigned int *a2, unsigned int *a3)
{
  __int64 result; // rax

  result = 0LL;
  if ( a1 )
    *(_DWORD *)a1 = 0;
  if ( a2 )
    *a2 = 0;
  if ( a3 )
    *a3 = 0;
  return result;
}
