/*
 * XREFs of HidpFdoQueryCapsCompletion @ 0x1C000FF00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall HidpFdoQueryCapsCompletion(__int64 a1, __int64 a2, struct _KEVENT *a3)
{
  KeSetEvent(a3, 1, 0);
  return 3221225494LL;
}
