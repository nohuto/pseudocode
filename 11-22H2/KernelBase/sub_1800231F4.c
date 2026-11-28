/*
 * XREFs of sub_1800231F4 @ 0x1800231F4
 * Callers:
 *     sub_1800230C8 @ 0x1800230C8 (sub_1800230C8.c)
 * Callees:
 *     sub_180023468 @ 0x180023468 (sub_180023468.c)
 *     sub_1800245F0 @ 0x1800245F0 (sub_1800245F0.c)
 */

__int64 __fastcall sub_1800231F4(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  const WCHAR *v5; // rax
  int nChar; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  if ( !a2 )
    return 0LL;
  if ( !*(_QWORD *)(a1 + 8) )
    return 1LL;
  v5 = (const WCHAR *)sub_180023468(a2, &nChar, 0LL);
  if ( !v5 )
    return 0LL;
  LOBYTE(v2) = *(_DWORD *)(a1 + 16) == (unsigned int)sub_1800245F0(v5, nChar);
  return v2;
}
