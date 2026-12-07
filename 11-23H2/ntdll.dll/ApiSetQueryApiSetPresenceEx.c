/*
 * XREFs of ApiSetQueryApiSetPresenceEx
 * Callers:
 *     <none>
 * Callees:
 *     ApiSetQuerySchemaInfo
 */

BOOL ApiSetQueryApiSetPresenceEx(PCUNICODE_STRING Namespace, PBOOLEAN IsInSchema, PBOOLEAN Present)
{
  return ApiSetQuerySchemaInfo(
           (_BYTE *)NtCurrentPeb()->ApiSetMap,
           &Namespace->Length,
           (bool *)IsInSchema,
           (bool *)Present);
}
