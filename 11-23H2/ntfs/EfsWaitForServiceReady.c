/*
 * XREFs of EfsWaitForServiceReady @ 0x1C02A3120
 * Callers:
 *     EdppNotifyEnterpriseFileCleanup @ 0x1C02A80F0 (EdppNotifyEnterpriseFileCleanup.c)
 *     EdppNotifyEnterpriseFileWrite @ 0x1C02A8130 (EdppNotifyEnterpriseFileWrite.c)
 *     EfsDecryptFek @ 0x1C02AC43C (EfsDecryptFek.c)
 *     EfsGenerateKey @ 0x1C02AC548 (EfsGenerateKey.c)
 *     GenerateDirEfs @ 0x1C02AC600 (GenerateDirEfs.c)
 * Callees:
 *     <none>
 */

NTSTATUS EfsWaitForServiceReady()
{
  NTSTATUS result; // eax

  if ( !Handle )
    return -1073741811;
  stru_1C00AF060.QuadPart = -200000000LL;
  result = ZwWaitForSingleObject(Handle, 0, &stru_1C00AF060);
  if ( result == 258 )
    return -1073741790;
  return result;
}
