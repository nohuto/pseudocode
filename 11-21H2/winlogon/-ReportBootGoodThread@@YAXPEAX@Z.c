/*
 * XREFs of ?ReportBootGoodThread@@YAXPEAX@Z @ 0x14003BB90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall ReportBootGoodThread(LPVOID a1)
{
  return NotifyBootConfigStatus(1);
}
