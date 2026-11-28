/*
 * XREFs of sub_1800FC554 @ 0x1800FC554
 * Callers:
 *     sub_18005D274 @ 0x18005D274 (sub_18005D274.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800FC554(wchar_t *String2)
{
  unsigned __int16 v2; // bx

  v2 = 0;
  while ( _wcsicmp(*((const wchar_t **)&off_180285510 + v2), String2) )
  {
    if ( ++v2 >= 0x18u )
      return 0LL;
  }
  return v2;
}
