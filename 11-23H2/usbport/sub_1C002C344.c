/*
 * XREFs of sub_1C002C344 @ 0x1C002C344
 * Callers:
 *     sub_1C0019B08 @ 0x1C0019B08 (sub_1C0019B08.c)
 *     sub_1C002C740 @ 0x1C002C740 (sub_1C002C740.c)
 *     sub_1C002C814 @ 0x1C002C814 (sub_1C002C814.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1C002C344(char a1, unsigned __int8 a2, _BYTE *a3, _BYTE *a4)
{
  if ( a2 == 0xFF )
  {
LABEL_6:
    *a4 = 0;
    goto LABEL_7;
  }
  if ( a2 > 6u )
  {
    if ( a2 == 7 )
      ++a1;
    goto LABEL_6;
  }
  *a4 = a2 + 1;
LABEL_7:
  *a3 = a1;
}
