/*
 * XREFs of sub_1C0033988 @ 0x1C0033988
 * Callers:
 *     sub_1C00067E0 @ 0x1C00067E0 (sub_1C00067E0.c)
 *     sub_1C0014D90 @ 0x1C0014D90 (sub_1C0014D90.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1C0033988(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 60) == 1 )
  {
    RtlFreeUnicodeString((PUNICODE_STRING)(a1 + 960));
    *(_DWORD *)(a1 + 60) = 0;
  }
}
