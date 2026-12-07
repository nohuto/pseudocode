/*
 * XREFs of RtlOpenImageFileOptionsKey
 * Callers:
 *     PspAllocateProcess
 * Callees:
 *     RtlpOpenImageFileOptionsKeyEx
 */

NTSTATUS __fastcall RtlOpenImageFileOptionsKey(UNICODE_STRING *a1, __int64 a2, HANDLE *a3)
{
  return RtlpOpenImageFileOptionsKeyEx(a1, a2, (__int64)a3, a3);
}
