/*
 * XREFs of NtfsAddToWorkque
 * Callers:
 *     <none>
 * Callees:
 *     NtfsAddToWorkqueInternal
 */

void __fastcall NtfsAddToWorkque(__int64 Context1, _IRP *Context2)
{
  NtfsAddToWorkqueInternal(Context1, Context2, 1, 1);
}
