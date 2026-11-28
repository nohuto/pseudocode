/*
 * XREFs of PciFpbPdoMarkHiberPhase @ 0x1C0020CE4
 * Callers:
 *     PciMarkHiberPhase @ 0x1C00173F0 (PciMarkHiberPhase.c)
 * Callees:
 *     <none>
 */

void __fastcall PciFpbPdoMarkHiberPhase(__int64 a1)
{
  unsigned int i; // ebx
  _QWORD **v3; // rsi
  _QWORD *j; // rdi

  for ( i = 0; i < 2; ++i )
  {
    v3 = (_QWORD **)((i != 0 ? 0x38 : 0) + a1 + 128);
    for ( j = *v3; j != v3 && j; j = (_QWORD *)*j )
      PoSetHiberRange(0LL, 0x10000u, j, 0x28uLL, 0x64696350u);
  }
}
