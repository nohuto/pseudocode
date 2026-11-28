/*
 * XREFs of sub_1800365C0 @ 0x1800365C0
 * Callers:
 *     sub_1800118D4 @ 0x1800118D4 (sub_1800118D4.c)
 *     lstrcmpiW @ 0x1800342E0 (lstrcmpiW.c)
 *     sub_180040BD4 @ 0x180040BD4 (sub_180040BD4.c)
 *     sub_180081C20 @ 0x180081C20 (sub_180081C20.c)
 *     sub_180081D58 @ 0x180081D58 (sub_180081D58.c)
 *     sub_18013DBE8 @ 0x18013DBE8 (sub_18013DBE8.c)
 *     NlsUpdateLocale @ 0x18013EE60 (NlsUpdateLocale.c)
 *     sub_180145C48 @ 0x180145C48 (sub_180145C48.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800365C0(unsigned __int16 *a1, unsigned __int16 *a2, int a3, int a4)
{
  unsigned __int16 v7; // ax
  unsigned __int16 v8; // r9
  unsigned __int16 v9; // dx
  __int64 result; // rax

  for ( ; a3 > 0; ++a2 )
  {
    v7 = *a1;
    if ( !*a1 )
      break;
    v8 = *a2;
    if ( !*a2 )
      break;
    if ( (unsigned __int16)(v7 - 65) <= 0x19u )
      v7 |= 0x20u;
    v9 = v8 | 0x20;
    if ( (unsigned __int16)(v8 - 65) > 0x19u )
      v9 = *a2;
    if ( v7 == 95 )
      v7 = 45;
    if ( v9 == 95 )
      v9 = 45;
    result = v7 - (unsigned int)v9;
    if ( (_DWORD)result )
      return result;
    --a3;
    ++a1;
  }
  if ( !a4 && !a3 || !*a1 && !*a2 )
    return 0LL;
  result = 0xFFFFFFFFLL;
  if ( *a1 )
    return 1LL;
  return result;
}
