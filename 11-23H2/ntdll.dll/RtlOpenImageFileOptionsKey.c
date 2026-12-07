/*
 * XREFs of RtlOpenImageFileOptionsKey
 * Callers:
 *     <none>
 * Callees:
 *     RtlpOpenImageFileOptionsKeyEx
 */

NTSTATUS __fastcall RtlOpenImageFileOptionsKey(UNICODE_STRING *a1, __int64 a2, _QWORD *a3)
{
  return RtlpOpenImageFileOptionsKeyEx(a1, 9u, 0, a3);
}
