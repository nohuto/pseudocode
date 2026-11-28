/*
 * XREFs of ValidateString @ 0x1800F4C2E
 * Callers:
 *     ValidateLocaleFile @ 0x18013E538 (ValidateLocaleFile.c)
 *     ValidateStringArray @ 0x18013EC04 (ValidateStringArray.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall ValidateString(__int64 a1, unsigned int a2, unsigned int a3)
{
  int v4; // ecx
  _BOOL8 result; // rax

  result = 0;
  if ( a2 + 2 <= a3 && a2 + 2 >= a2 )
  {
    _mm_lfence();
    v4 = *(unsigned __int16 *)(a1 + 2LL * a2);
    if ( v4 + a2 + 2 <= a3 && !*(_WORD *)(a1 + 2LL * (v4 + a2 + 1)) )
      return 1;
  }
  return result;
}
