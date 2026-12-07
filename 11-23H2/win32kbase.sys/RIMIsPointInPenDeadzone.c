/*
 * XREFs of RIMIsPointInPenDeadzone
 * Callers:
 *     <none>
 * Callees:
 *     rimAbIsPointInPenDeadzone
 */

__int64 __fastcall RIMIsPointInPenDeadzone(
        struct DEVICE_OUTPUT_CONFIG *a1,
        struct tagPOINTER_INFO *a2,
        struct DEVICE_OUTPUT_CONFIG *a3,
        struct tagPOINTER_INFO *a4)
{
  return rimAbIsPointInPenDeadzone(a1, a2, a3, a4);
}
