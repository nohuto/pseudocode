/*
 * XREFs of sub_1C001E860 @ 0x1C001E860
 * Callers:
 *     sub_1C000BF50 @ 0x1C000BF50 (sub_1C000BF50.c)
 *     sub_1C0011D00 @ 0x1C0011D00 (sub_1C0011D00.c)
 *     sub_1C001EF98 @ 0x1C001EF98 (sub_1C001EF98.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1C001E860(__int64 a1, ULONG_PTR a2, int a3)
{
  __int64 v3; // rax

  if ( *(_DWORD *)(a2 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, a2, 0x50456368uLL, 0LL);
  if ( a3 == 2 )
  {
    v3 = 104LL;
  }
  else
  {
    if ( a3 != 4 )
      return;
    v3 = 128LL;
  }
  if ( a2 + v3 )
    KeSetEvent((PRKEVENT)(a2 + v3), 0, 0);
}
