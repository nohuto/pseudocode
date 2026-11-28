/*
 * XREFs of sub_180182B2C @ 0x180182B2C
 * Callers:
 *     SetComputerNameEx2W @ 0x18017F4C0 (SetComputerNameEx2W.c)
 *     sub_1801827C8 @ 0x1801827C8 (sub_1801827C8.c)
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     sub_1801829C8 @ 0x1801829C8 (sub_1801829C8.c)
 *     sub_180182EA0 @ 0x180182EA0 (sub_180182EA0.c)
 */

__int64 __fastcall sub_180182B2C(wchar_t *a1)
{
  int v3; // eax

  if ( !(unsigned int)sub_180182EA0(a1) )
    return 0LL;
  v3 = sub_1801829C8(
         0LL,
         L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\ComputerName\\ComputerName",
         L"ComputerName",
         a1);
  if ( v3 < 0 )
  {
    sub_18002BF60(v3);
    return 0LL;
  }
  return 1LL;
}
