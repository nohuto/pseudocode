/*
 * XREFs of sub_180082760 @ 0x180082760
 * Callers:
 *     sub_1800237D8 @ 0x1800237D8 (sub_1800237D8.c)
 * Callees:
 *     sub_18002154C @ 0x18002154C (sub_18002154C.c)
 *     sub_1800827EC @ 0x1800827EC (sub_1800827EC.c)
 */

__int64 __fastcall sub_180082760(int a1, __int64 a2, __int64 a3)
{
  const WCHAR *v5; // rcx
  unsigned int v6; // edi
  int v7; // ebx
  int v9; // ebx

  v5 = *(const WCHAR **)(a2 + 24);
  v6 = -2147467259;
  if ( v5 )
  {
    sub_1800827EC(v5);
    v7 = a1 - 2;
    if ( !v7 )
      return (unsigned int)sub_18002154C(a3, 0LL, 0xFFFFFFFF);
    v9 = v7 - 1;
    if ( !v9 || (unsigned int)(v9 - 1) <= 1 )
      return (unsigned int)sub_18002154C(a3, 0LL, 0xFFFFFFFF);
  }
  return v6;
}
