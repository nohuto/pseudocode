/*
 * XREFs of sub_18000F830 @ 0x18000F830
 * Callers:
 *     sub_18000EC48 @ 0x18000EC48 (sub_18000EC48.c)
 *     sub_18000F7F8 @ 0x18000F7F8 (sub_18000F7F8.c)
 *     sub_18000F8D0 @ 0x18000F8D0 (sub_18000F8D0.c)
 * Callees:
 *     sub_18000EB5C @ 0x18000EB5C (sub_18000EB5C.c)
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 */

__int64 __fastcall sub_18000F830(unsigned int *a1, unsigned int a2)
{
  void *v4; // rsi
  unsigned int v6; // ebx
  __int64 v7; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]
  void *Destination; // [rsp+40h] [rbp+18h] BYREF

  if ( a2 > 0x7FFFFFFF )
  {
    v6 = -2147023613;
    v7 = 32LL;
  }
  else
  {
    if ( a2 == a1[4] )
      return 0LL;
    if ( !a2 )
    {
      AppXFreeMemory_0(*((PVOID *)a1 + 1));
      *((_QWORD *)a1 + 1) = 0LL;
LABEL_6:
      a1[4] = a2;
      if ( *a1 > a2 )
        *a1 = a2;
      return 0LL;
    }
    Destination = 0LL;
    sub_18000EB5C(a2, &Destination);
    v4 = Destination;
    if ( Destination )
    {
      memcpy_s(Destination, a2, *((const void *const *)a1 + 1), *a1);
      AppXFreeMemory_0(*((PVOID *)a1 + 1));
      *((_QWORD *)a1 + 1) = v4;
      goto LABEL_6;
    }
    v6 = -2147024882;
    v7 = 39LL;
  }
  sub_180013598(retaddr, v7, "onecore\\base\\appmodel\\common\\bytebuffer.cpp", v6);
  return v6;
}
