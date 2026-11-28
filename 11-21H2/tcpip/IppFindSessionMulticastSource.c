/*
 * XREFs of IppFindSessionMulticastSource @ 0x1C018BCD0
 * Callers:
 *     IppAddSourcesToMulticastSessionState @ 0x1C008D408 (IppAddSourcesToMulticastSessionState.c)
 *     IppRemoveSourcesFromMulticastSessionState @ 0x1C00AF1EC (IppRemoveSourcesFromMulticastSessionState.c)
 *     IppDoesSessionStateIncludeGroupAndSource @ 0x1C018BBC4 (IppDoesSessionStateIncludeGroupAndSource.c)
 * Callees:
 *     memcmp @ 0x1C00C8F20 (memcmp.c)
 */

_QWORD *__fastcall IppFindSessionMulticastSource(_QWORD *a1, const void *a2, unsigned int a3)
{
  _QWORD *v3; // rbx
  size_t v6; // rsi

  v3 = (_QWORD *)*a1;
  if ( (_QWORD *)*a1 == a1 )
    return 0LL;
  v6 = a3;
  while ( memcmp(v3 + 2, a2, v6) )
  {
    v3 = (_QWORD *)*v3;
    if ( v3 == a1 )
      return 0LL;
  }
  return v3;
}
