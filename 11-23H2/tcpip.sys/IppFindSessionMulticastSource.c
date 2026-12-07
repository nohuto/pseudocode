/*
 * XREFs of IppFindSessionMulticastSource
 * Callers:
 *     IppAddSourcesToMulticastSessionState
 *     IppDoesSessionStateIncludeGroupAndSource
 *     IppRemoveSourcesFromMulticastSessionState
 * Callees:
 *     memcmp
 */

_QWORD *__fastcall IppFindSessionMulticastSource(_QWORD *a1, const void *a2, unsigned int a3)
{
  _QWORD *v3; // rbx
  size_t v6; // rsi

  v3 = (_QWORD *)*a1;
  if ( (_QWORD *)*a1 == a1 )
  {
    return 0LL;
  }
  v6 = a3;
  while ( memcmp(v3 + 2, a2, v6) )
  {
    v3 = (_QWORD *)*v3;
    if ( v3 == a1 )
    {
      return 0LL;
    }
  }
  return v3;
}
