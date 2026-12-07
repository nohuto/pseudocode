/*
 * XREFs of ZwQueryInstallUILanguage
 * Callers:
 *     _RtlpMuiRegLoadInstalled
 *     DifZwQueryInstallUILanguageWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwQueryInstallUILanguage(LANGID *InstallUILanguageId)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
