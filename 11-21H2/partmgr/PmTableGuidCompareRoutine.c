/*
 * XREFs of PmTableGuidCompareRoutine @ 0x1C001C390
 * Callers:
 *     <none>
 * Callees:
 *     memcmp @ 0x1C000B750 (memcmp.c)
 */

__int64 __fastcall PmTableGuidCompareRoutine(_RTL_AVL_TABLE *a1, char *a2, char *a3)
{
  int v3; // eax

  v3 = memcmp(a2 + 24, a3 + 24, 0x10uLL);
  if ( v3 < 0 )
    return 0LL;
  else
    return (unsigned int)(v3 <= 0) + 1;
}
