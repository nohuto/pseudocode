/*
 * XREFs of sub_1801B31B0 @ 0x1801B31B0
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1800F32EF (memset.c)
 */

__int64 __fastcall sub_1801B31B0(__int64 a1, __int64 a2, __int64 a3, unsigned int *a4, _QWORD *a5, _QWORD *a6)
{
  unsigned int v6; // ebx

  v6 = *a4;
  memset(a4, 0, *a4);
  *a4 = v6;
  if ( a5 )
    *a5 = 0LL;
  if ( a6 )
    *a6 = 0LL;
  return 2147942527LL;
}
