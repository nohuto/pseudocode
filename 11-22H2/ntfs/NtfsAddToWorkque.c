/*
 * XREFs of NtfsAddToWorkque @ 0x1C003E330
 * Callers:
 *     <none>
 * Callees:
 *     NtfsAddToWorkqueInternal @ 0x1C000D42C (NtfsAddToWorkqueInternal.c)
 */

void __fastcall NtfsAddToWorkque(__int64 Context1, _IRP *Context2)
{
  NtfsAddToWorkqueInternal(Context1, Context2, 1, 1);
}
