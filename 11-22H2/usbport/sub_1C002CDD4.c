/*
 * XREFs of sub_1C002CDD4 @ 0x1C002CDD4
 * Callers:
 *     USBPORT_RegisterUSBPortDriver @ 0x1C003C5B0 (USBPORT_RegisterUSBPortDriver.c)
 * Callees:
 *     sub_1C001F740 @ 0x1C001F740 (sub_1C001F740.c)
 */

__int64 __fastcall sub_1C002CDD4(__int64 a1, char **a2, __int64 a3)
{
  char **v3; // rbx
  unsigned __int16 v4; // cx
  __int64 Pool2; // rax

  v3 = (char **)(a3 + 48);
  v4 = *(_WORD *)a2 + 2;
  *(_WORD *)(a3 + 42) = v4;
  *(_WORD *)(a3 + 40) = *(_WORD *)a2;
  if ( a3 != -48 )
  {
    *v3 = 0LL;
    if ( v4 )
    {
      Pool2 = ExAllocatePool2(64LL, v4, 1885500277LL);
      if ( Pool2 )
        *v3 = (char *)Pool2;
    }
  }
  if ( !*v3 )
    return 3221225626LL;
  sub_1C001F740(*v3, a2[1], *(unsigned __int16 *)a2);
  return 0LL;
}
