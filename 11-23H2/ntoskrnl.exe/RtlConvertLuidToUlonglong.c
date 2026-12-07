/*
 * XREFs of RtlConvertLuidToUlonglong
 * Callers:
 *     SepLogTokenSidManagement
 * Callees:
 *     <none>
 */

ULONGLONG RtlConvertLuidToUlonglong(LUID Luid)
{
  return **(_QWORD **)&Luid;
}
