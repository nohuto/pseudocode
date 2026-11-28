/*
 * XREFs of api_ms_win_containers_cmclient_l1_4_0_CmsGetContainerId @ 0x1800B9670
 * Callers:
 *     <none>
 * Callees:
 *     DelayLoad_SetLastNtStatusAndWin32Error @ 0x18007E680 (DelayLoad_SetLastNtStatusAndWin32Error.c)
 */

_OWORD *__fastcall api_ms_win_containers_cmclient_l1_4_0_CmsGetContainerId(_OWORD *a1)
{
  _OWORD *result; // rax

  DelayLoad_SetLastNtStatusAndWin32Error();
  result = a1;
  *a1 = 0LL;
  return result;
}
