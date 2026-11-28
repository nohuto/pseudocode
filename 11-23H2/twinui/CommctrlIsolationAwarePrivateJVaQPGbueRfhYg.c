/*
 * XREFs of CommctrlIsolationAwarePrivateJVaQPGbueRfhYg @ 0x1803EEF0C
 * Callers:
 *     IsolationAwareLoadIconWithScaleDown @ 0x180119B8C (IsolationAwareLoadIconWithScaleDown.c)
 * Callees:
 *     <none>
 */

signed int CommctrlIsolationAwarePrivateJVaQPGbueRfhYg()
{
  signed int result; // eax

  result = GetLastError();
  if ( result )
  {
    if ( result <= 0 )
      return result;
  }
  else
  {
    LOWORD(result) = 1359;
  }
  return (unsigned __int16)result | 0x80070000;
}
