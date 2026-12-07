/*
 * XREFs of ZwRenameKey
 * Callers:
 *     CmpDoReDoRenameKey
 *     DifZwRenameKeyWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwRenameKey(HANDLE KeyHandle, PUNICODE_STRING NewName)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
