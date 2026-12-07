/*
 * XREFs of FreeObjectFast
 * Callers:
 *     FreeObject
 *     HmgFreeFast
 * Callees:
 *     Win32FreePool
 *     Win32FreeToPagedLookasideList
 */

void __fastcall FreeObjectFast(__int64 a1, __int64 a2, void *a3)
{
  if ( *(__int16 *)(a2 + 14) >= 0 )
  {
    Win32FreePool((char *)a2);
  }
  else
  {
    Win32FreeToPagedLookasideList(*(unsigned int **)(a1 + 8LL * (unsigned int)a3 + 1952), (char *)a2, a3);
  }
}
