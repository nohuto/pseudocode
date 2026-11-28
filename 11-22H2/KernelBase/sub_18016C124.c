/*
 * XREFs of sub_18016C124 @ 0x18016C124
 * Callers:
 *     Callback @ 0x18016C150 (Callback.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18016C124(__int64 a1)
{
  if ( a1 )
    return (*(_QWORD *)(a1 + 8) - 8LL) & -(__int64)(*(_QWORD *)(a1 + 8) != 0LL);
  else
    return 0LL;
}
