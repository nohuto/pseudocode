/*
 * XREFs of api_ms_win_core_com_private_l1_3_0_CoGetCallState @ 0x1800B9560
 * Callers:
 *     <none>
 * Callees:
 *     DelayLoad_SetLastNtStatusAndWin32Error @ 0x18007E680 (DelayLoad_SetLastNtStatusAndWin32Error.c)
 */

__int64 api_ms_win_core_com_private_l1_3_0_CoGetCallState()
{
  DelayLoad_SetLastNtStatusAndWin32Error();
  return 2147500037LL;
}
