/*
 * XREFs of GetSMSLookaside
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct _PAGED_LOOKASIDE_LIST **__fastcall GetSMSLookaside(_QWORD *a1)
{
  struct _PAGED_LOOKASIDE_LIST **result; // rax

  result = &SMSLookaside;
  *a1 = &SMSLookaside;
  return result;
}
