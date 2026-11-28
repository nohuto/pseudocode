/*
 * XREFs of sub_18005C450 @ 0x18005C450
 * Callers:
 *     sub_180023A70 @ 0x180023A70 (sub_180023A70.c)
 *     sub_180023F38 @ 0x180023F38 (sub_180023F38.c)
 *     sub_18005B860 @ 0x18005B860 (sub_18005B860.c)
 *     sub_18005C278 @ 0x18005C278 (sub_18005C278.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18005C450(int a1)
{
  __int64 result; // rax

  if ( (unsigned __int16)(a1 - 48) <= 9u )
    return (unsigned int)(a1 - 48);
  if ( (unsigned __int16)(a1 - 65) <= 5u )
    return (unsigned int)(a1 - 55);
  result = (unsigned int)(a1 - 87);
  if ( (unsigned __int16)(a1 - 97) > 5u )
    return 0xFFFFLL;
  return result;
}
