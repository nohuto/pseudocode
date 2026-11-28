/*
 * XREFs of sub_1800F0518 @ 0x1800F0518
 * Callers:
 *     sub_1800EAF10 @ 0x1800EAF10 (sub_1800EAF10.c)
 *     sub_1800EF550 @ 0x1800EF550 (sub_1800EF550.c)
 * Callees:
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     sub_180068348 @ 0x180068348 (sub_180068348.c)
 *     sub_18008A718 @ 0x18008A718 (sub_18008A718.c)
 */

void __fastcall sub_1800F0518(void **a1, void *a2)
{
  void *v2; // rsi
  char v5; // [rsp+30h] [rbp+8h] BYREF
  DWORD LastError; // [rsp+34h] [rbp+Ch]

  v2 = *a1;
  if ( *a1 )
  {
    v5 = 0;
    LastError = GetLastError();
    sub_18008A718(v2);
    sub_180068348((__int64)&v5);
  }
  *a1 = a2;
}
