/*
 * XREFs of ?ReportBootGoodThread@@YAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall ReportBootGoodThread(LPVOID lpThreadParameter)
{
  return NotifyBootConfigStatus(1);
}
