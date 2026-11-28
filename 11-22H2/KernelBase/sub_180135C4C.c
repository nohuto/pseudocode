/*
 * XREFs of sub_180135C4C @ 0x180135C4C
 * Callers:
 *     sub_180023A70 @ 0x180023A70 (sub_180023A70.c)
 *     sub_180023F38 @ 0x180023F38 (sub_180023F38.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180135C4C(__int64 a1, unsigned __int16 a2)
{
  __int64 result; // rax

  if ( a2 <= 0x20u )
  {
    if ( !*(_DWORD *)(a1 + 12) )
    {
      result = *(unsigned int *)(a1 + 4);
      *(_DWORD *)(a1 + 12) = result;
    }
  }
  else
  {
    *(_DWORD *)(a1 + 12) = 0;
  }
  return result;
}
