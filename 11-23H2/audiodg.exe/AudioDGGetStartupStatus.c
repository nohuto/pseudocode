/*
 * XREFs of AudioDGGetStartupStatus
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 AudioDGGetStartupStatus()
{
  if ( qword_1400D03D0 )
  {
    WaitForSingleObjectEx(qword_1400D03D0, 0xFFFFFFFF, 0);
  }
  return (unsigned int)dword_1400D03C0;
}
