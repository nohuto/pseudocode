/*
 * XREFs of sub_1800B65FC @ 0x1800B65FC
 * Callers:
 *     sub_180042A20 @ 0x180042A20 (sub_180042A20.c)
 * Callees:
 *     UnsubscribeFeatureUsageFlush_0 @ 0x180076460 (UnsubscribeFeatureUsageFlush_0.c)
 *     sub_1800B6690 @ 0x1800B6690 (sub_1800B6690.c)
 *     sub_1800B6AF0 @ 0x1800B6AF0 (sub_1800B6AF0.c)
 */

__int64 sub_1800B65FC()
{
  __int64 result; // rax

  if ( qword_1803838B0 )
  {
    sub_1800B6AF0();
    qword_1803838B0 = 0LL;
  }
  if ( qword_1803834E0 )
  {
    UnsubscribeFeatureUsageFlush_0(qword_1803834E0);
    qword_1803834E0 = 0LL;
  }
  result = sub_1800B6690(0LL);
  dword_1803838B8 = 0;
  return result;
}
