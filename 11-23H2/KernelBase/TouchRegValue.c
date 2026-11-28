/*
 * XREFs of TouchRegValue @ 0x180139754
 * Callers:
 *     SetCalendarInfoW @ 0x180137CA0 (SetCalendarInfoW.c)
 * Callees:
 *     SetCurrentUserRegValue @ 0x180137E00 (SetCurrentUserRegValue.c)
 */

__int64 TouchRegValue()
{
  SetCurrentUserRegValue(&word_180341A28, &unk_180341A24, 2);
  return DeleteCurrentUserRegValue(&word_180341A28);
}
