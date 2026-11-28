/*
 * XREFs of TouchRegValue @ 0x1801340D0
 * Callers:
 *     SetCalendarInfoW @ 0x180133C90 (SetCalendarInfoW.c)
 * Callees:
 *     SetCurrentUserRegValue @ 0x1800574E4 (SetCurrentUserRegValue.c)
 */

__int64 TouchRegValue()
{
  SetCurrentUserRegValue();
  return DeleteCurrentUserRegValue();
}
