/*
 * XREFs of NlDispatchClose
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall NlDispatchClose(__int64 a1, _IRP *a2)
{
  a2->IoStatus.Status = 0;
  a2->IoStatus.Information = 0LL;
  IofCompleteRequest(a2, 0);
  return 0LL;
}
