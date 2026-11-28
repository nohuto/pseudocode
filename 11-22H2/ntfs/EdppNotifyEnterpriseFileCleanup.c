/*
 * XREFs of EdppNotifyEnterpriseFileCleanup @ 0x1C02A8290
 * Callers:
 *     <none>
 * Callees:
 *     EfsTriggerServiceStart @ 0x1C02A3258 (EfsTriggerServiceStart.c)
 *     EfsWaitForServiceReady @ 0x1C02A32C0 (EfsWaitForServiceReady.c)
 *     EfsNotifyEnterpriseFileCleanupClient @ 0x1C02AD790 (EfsNotifyEnterpriseFileCleanupClient.c)
 */

void __fastcall EdppNotifyEnterpriseFileCleanup(PVOID P)
{
  EfsTriggerServiceStart();
  if ( EfsWaitForServiceReady() >= 0 )
    EfsNotifyEnterpriseFileCleanupClient();
  ExFreePoolWithTag(P, 0x6D736645u);
}
