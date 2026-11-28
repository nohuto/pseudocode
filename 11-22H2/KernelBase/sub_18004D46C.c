/*
 * XREFs of sub_18004D46C @ 0x18004D46C
 * Callers:
 *     sub_180050104 @ 0x180050104 (sub_180050104.c)
 * Callees:
 *     sub_18012DA3C @ 0x18012DA3C (sub_18012DA3C.c)
 */

void __fastcall sub_18004D46C(int a1, int a2, int a3, unsigned __int64 a4, int *a5)
{
  int v5; // eax

  if ( a5 )
  {
    if ( a1 )
    {
      *a5 = 0x8000;
      return;
    }
    if ( a2 )
    {
      *a5 = 0x800000;
      return;
    }
    v5 = 0x80000;
    if ( a4 <= 0x80000 )
    {
      v5 = 0x20000;
      if ( a4 < 0x20000 )
        v5 = a4;
LABEL_7:
      *a5 = v5;
      return;
    }
    if ( a4 <= 0x200000 )
    {
      *a5 = 0x40000;
      return;
    }
    if ( a4 <= 0x800000 )
      goto LABEL_7;
    if ( a4 > 0x40000000 && a3 && (unsigned int)sub_18012DA3C() )
      *a5 = 0x2000000;
    else
      *a5 = 0x100000;
  }
}
