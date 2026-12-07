/*
 * XREFs of MmQueryApiSetSchema
 * Callers:
 *     KiMarkBugCheckRegions
 *     NtQueryInformationJobObject
 *     PsQueryCurrentApiSetSchema
 *     sub_140B1B730
 * Callees:
 *     <none>
 */

__int64 *__fastcall MmQueryApiSetSchema(_QWORD *a1, _QWORD *a2)
{
  __int64 *result; // rax

  *a1 = &qword_140C658B8;
  result = &qword_140C658C0;
  *a2 = &qword_140C658C0;
  return result;
}
