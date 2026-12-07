/*
 * XREFs of FreeSMS
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FreeSMS(__int64 a1)
{
  return Win32FreeToPagedLookasideList((__int64)SMSLookaside, a1);
}
