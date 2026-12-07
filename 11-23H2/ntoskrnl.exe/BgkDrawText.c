/*
 * XREFs of BgkDrawText
 * Callers:
 *     NtDrawText
 * Callees:
 *     BgDisplayString
 */

__int64 __fastcall BgkDrawText(__int64 a1)
{
  if ( byte_140C6AC40 && byte_140C6AC42 )
  {
    return BgDisplayString(a1);
  }
  else
  {
    return 3221225473LL;
  }
}
