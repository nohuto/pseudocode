/*
 * XREFs of EdppNotifyEnterpriseFileCleanup @ 0x1C029A940
 * Callers:
 *     <none>
 * Callees:
 *     EfsTriggerServiceStart @ 0x1C0295B08 (EfsTriggerServiceStart.c)
 *     EfsWaitForServiceReady @ 0x1C0295B70 (EfsWaitForServiceReady.c)
 *     EfsNotifyEnterpriseFileCleanupClient @ 0x1C029FE94 (EfsNotifyEnterpriseFileCleanupClient.c)
 */

void __fastcall EdppNotifyEnterpriseFileCleanup(PVOID P)
{
  EfsTriggerServiceStart();
  if ( EfsWaitForServiceReady() >= 0 )
    EfsNotifyEnterpriseFileCleanupClient();
  ExFreePoolWithTag(P, 0x6D736645u);
}
