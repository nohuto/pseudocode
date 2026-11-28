/*
 * XREFs of GetGlobalizationUserModelType @ 0x180039A4C
 * Callers:
 *     OpenGlobalizationUserSettingsKey @ 0x1800399F0 (OpenGlobalizationUserSettingsKey.c)
 *     QueryGlobalizationUserSettingsStatus @ 0x180111F20 (QueryGlobalizationUserSettingsStatus.c)
 * Callees:
 *     <none>
 */

__int64 GetGlobalizationUserModelType()
{
  __int64 result; // rax

  result = (unsigned int)dword_18033A690;
  if ( !dword_18033A690 )
  {
    if ( RtlIsMultiSessionSku() )
      result = 1LL;
    else
      result = (unsigned int)(RtlIsMultiUsersInSessionSku() != 0) + 2;
    dword_18033A690 = result;
  }
  return result;
}
