/*
 * XREFs of EfsWaitForServiceReady @ 0x1C0295B70
 * Callers:
 *     EdppNotifyEnterpriseFileCleanup @ 0x1C029A940 (EdppNotifyEnterpriseFileCleanup.c)
 *     EdppNotifyEnterpriseFileWrite @ 0x1C029A980 (EdppNotifyEnterpriseFileWrite.c)
 *     EfsDecryptFek @ 0x1C029EDA0 (EfsDecryptFek.c)
 *     EfsGenerateKey @ 0x1C029EEAC (EfsGenerateKey.c)
 *     GenerateDirEfs @ 0x1C029EF64 (GenerateDirEfs.c)
 * Callees:
 *     <none>
 */

NTSTATUS EfsWaitForServiceReady()
{
  NTSTATUS result; // eax

  if ( !Handle )
    return -1073741811;
  stru_1C00AB180.QuadPart = -200000000LL;
  result = ZwWaitForSingleObject(Handle, 0, &stru_1C00AB180);
  if ( result == 258 )
    return -1073741790;
  return result;
}
