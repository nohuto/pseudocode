/*
 * XREFs of EfsWaitForServiceReady @ 0x1C02A32C0
 * Callers:
 *     EdppNotifyEnterpriseFileCleanup @ 0x1C02A8290 (EdppNotifyEnterpriseFileCleanup.c)
 *     EdppNotifyEnterpriseFileWrite @ 0x1C02A82D0 (EdppNotifyEnterpriseFileWrite.c)
 *     EfsDecryptFek @ 0x1C02AC5DC (EfsDecryptFek.c)
 *     EfsGenerateKey @ 0x1C02AC6E8 (EfsGenerateKey.c)
 *     GenerateDirEfs @ 0x1C02AC7A0 (GenerateDirEfs.c)
 * Callees:
 *     <none>
 */

NTSTATUS EfsWaitForServiceReady()
{
  NTSTATUS result; // eax

  if ( !Handle )
    return -1073741811;
  stru_1C00AF050.QuadPart = -200000000LL;
  result = ZwWaitForSingleObject(Handle, 0, &stru_1C00AF050);
  if ( result == 258 )
    return -1073741790;
  return result;
}
