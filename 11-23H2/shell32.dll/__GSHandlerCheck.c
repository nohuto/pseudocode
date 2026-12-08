/*
 * XREFs of __GSHandlerCheck
 * Callers:
 *     <none>
 * Callees:
 *     __GSHandlerCheckCommon
 */

__int64 __fastcall _GSHandlerCheck(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _GSHandlerCheckCommon(a2, (struct _DISPATCHER_CONTEXT *)a4, *(_QWORD *)(a4 + 56));
  return 1LL;
}
