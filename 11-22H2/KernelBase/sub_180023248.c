/*
 * XREFs of sub_180023248 @ 0x180023248
 * Callers:
 *     sub_1800230C8 @ 0x1800230C8 (sub_1800230C8.c)
 * Callees:
 *     StrChrW @ 0x180023350 (StrChrW.c)
 */

void __fastcall sub_180023248(const WCHAR **a1, __int64 a2)
{
  const WCHAR *v2; // rcx
  PWSTR v4; // rax
  const WCHAR *v5; // rcx

  v2 = *a1;
  if ( *v2 )
  {
    if ( (*(_BYTE *)a2 & 1) == 0 )
    {
      v4 = StrChrW(v2, 0x3Fu);
      if ( v4 || (v5 = *(const WCHAR **)(a2 + 72)) != 0LL && (v4 = StrChrW(v5, 0x3Fu)) != 0LL )
      {
        *v4 = 0;
        *(_QWORD *)(a2 + 64) = v4 + 1;
      }
    }
  }
}
