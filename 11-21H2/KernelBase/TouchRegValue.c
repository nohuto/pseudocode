/*
 * XREFs of TouchRegValue @ 0x180106A20
 * Callers:
 *     SetCalendarInfoW @ 0x180105170 (SetCalendarInfoW.c)
 * Callees:
 *     SetCurrentUserRegValue @ 0x1801052D0 (SetCurrentUserRegValue.c)
 */

__int64 TouchRegValue()
{
  SetCurrentUserRegValue(&word_180305498, &unk_180305494, 2);
  return DeleteCurrentUserRegValue(&word_180305498);
}
