/*
 * XREFs of ZwFlushKey
 * Callers:
 *     BcdFlushStore
 *     CmpInterlockedFunction
 *     DifZwFlushKeyWrapper
 *     ExpRecordShutdownTime
 *     PopFlushVolumes
 *     SepAuditFailed
 *     VfClearVerifierSettings
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwFlushKey(HANDLE KeyHandle)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
