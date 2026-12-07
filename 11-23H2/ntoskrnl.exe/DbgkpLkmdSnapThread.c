/*
 * XREFs of DbgkpLkmdSnapThread
 * Callers:
 *     DbgkCaptureLiveDump
 * Callees:
 *     DbgkpLkmdLaunchSnapApc
 *     KeEnumerateQueueApc
 */

__int64 __fastcall DbgkpLkmdSnapThread(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  KeEnumerateQueueApc(a3, (void (__fastcall *)(_QWORD *, __int64, __int64))DbgkpLkmdEnumApcOrDpcDataCallback, a1, 0LL);
  return DbgkpLkmdLaunchSnapApc(a1, a2, a3, a4);
}
