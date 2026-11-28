/*
 * XREFs of sub_1800EFBC0 @ 0x1800EFBC0
 * Callers:
 *     sub_1800EE39C @ 0x1800EE39C (sub_1800EE39C.c)
 * Callees:
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     sub_180068348 @ 0x180068348 (sub_180068348.c)
 *     sub_18008A718 @ 0x18008A718 (sub_18008A718.c)
 */

void __fastcall sub_1800EFBC0(void **a1, void **a2)
{
  void *v2; // rsi
  void *v4; // rbp
  char v6; // [rsp+30h] [rbp+8h] BYREF
  DWORD LastError; // [rsp+34h] [rbp+Ch]

  v2 = *a1;
  v4 = *a2;
  if ( *a1 )
  {
    v6 = 0;
    LastError = GetLastError();
    sub_18008A718(v2);
    sub_180068348((__int64)&v6);
  }
  *a1 = v4;
  *a2 = 0LL;
}
