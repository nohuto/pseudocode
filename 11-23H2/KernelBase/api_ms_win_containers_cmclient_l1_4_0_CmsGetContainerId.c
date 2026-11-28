/*
 * XREFs of api_ms_win_containers_cmclient_l1_4_0_CmsGetContainerId @ 0x1800B44A0
 * Callers:
 *     <none>
 * Callees:
 *     ?ResetUpdateAPISpacesCaps@@YAXXZ @ 0x180083150 (-ResetUpdateAPISpacesCaps@@YAXXZ.c)
 */

_OWORD *__fastcall api_ms_win_containers_cmclient_l1_4_0_CmsGetContainerId(_OWORD *a1)
{
  _OWORD *result; // rax

  ResetUpdateAPISpacesCaps();
  result = a1;
  *a1 = 0LL;
  return result;
}
