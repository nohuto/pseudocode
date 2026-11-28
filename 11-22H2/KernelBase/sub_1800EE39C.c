/*
 * XREFs of sub_1800EE39C @ 0x1800EE39C
 * Callers:
 *     sub_1800F1238 @ 0x1800F1238 (sub_1800F1238.c)
 * Callees:
 *     sub_1800E897C @ 0x1800E897C (sub_1800E897C.c)
 *     sub_1800EACFC @ 0x1800EACFC (sub_1800EACFC.c)
 *     sub_1800EFBC0 @ 0x1800EFBC0 (sub_1800EFBC0.c)
 */

BOOLEAN __fastcall sub_1800EE39C(__int64 a1, int a2, wchar_t *a3, wchar_t *a4)
{
  wchar_t *v6; // rdx
  void *v8[3]; // [rsp+20h] [rbp-18h] BYREF
  wchar_t *Source; // [rsp+50h] [rbp+18h] BYREF

  Source = a3;
  wcsncpy_s(a4, 0xFFuLL, L"SYSTEM\\Software\\Microsoft\\FT\\", 0xFFFFFFFFFFFFFFFFuLL);
  Source = 0LL;
  v6 = L"BootCFG";
  if ( a2 != 1 )
    v6 = L"CFG";
  sub_1800E897C((__int64 *)v8, v6);
  sub_1800EFBC0(&Source, v8);
  sub_1800EACFC(v8);
  wcsncat_s(a4, 0xFFuLL, Source, 0xFFFFFFFFFFFFFFFFuLL);
  return sub_1800EACFC((void **)&Source);
}
