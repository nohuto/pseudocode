/*
 * XREFs of UnsubscribeFeatureUsageFlush_0 @ 0x180076460
 * Callers:
 *     UnsubscribeFeatureUsageFlush @ 0x180085830 (UnsubscribeFeatureUsageFlush.c)
 *     sub_1800B65FC @ 0x1800B65FC (sub_1800B65FC.c)
 * Callees:
 *     sub_1800764A4 @ 0x1800764A4 (sub_1800764A4.c)
 */

__int64 __fastcall UnsubscribeFeatureUsageFlush_0(int a1)
{
  _RTL_CRITICAL_SECTION *v1; // rcx
  __int64 result; // rax

  if ( a1 < 0 )
  {
    if ( !byte_180383978 )
      return result;
    v1 = &stru_180383A10;
    return sub_1800764A4(v1);
  }
  if ( byte_180383978 )
  {
    v1 = (_RTL_CRITICAL_SECTION *)&unk_1803839C0;
    return sub_1800764A4(v1);
  }
  return result;
}
