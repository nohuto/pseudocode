/*
 * XREFs of sub_18005BB24 @ 0x18005BB24
 * Callers:
 *     sub_1800230C8 @ 0x1800230C8 (sub_1800230C8.c)
 *     sub_18005B910 @ 0x18005B910 (sub_18005B910.c)
 * Callees:
 *     sub_180022800 @ 0x180022800 (sub_180022800.c)
 *     sub_1800238F0 @ 0x1800238F0 (sub_1800238F0.c)
 *     sub_180023930 @ 0x180023930 (sub_180023930.c)
 *     sub_18005B4B0 @ 0x18005B4B0 (sub_18005B4B0.c)
 *     sub_18005BB94 @ 0x18005BB94 (sub_18005BB94.c)
 *     sub_180135C6C @ 0x180135C6C (sub_180135C6C.c)
 */

__int64 __fastcall sub_18005BB24(const WCHAR *a1, __int64 a2, int a3)
{
  const WCHAR *v6; // rax
  int v7; // eax
  unsigned int v8; // ebx

  if ( a3 < 0 )
  {
    v7 = sub_180135C6C(a2, a1);
  }
  else
  {
    v6 = (const WCHAR *)sub_18005BB94(a1);
    if ( v6 )
    {
      v7 = sub_18005B4B0(v6, a2, a3);
    }
    else
    {
      sub_1800238F0((_WORD *)a2);
      v7 = sub_180022800(a2, a1);
    }
  }
  v8 = v7;
  if ( v7 >= 0 )
    sub_180023930(*(unsigned __int16 **)(a2 + 136));
  return v8;
}
