/*
 * XREFs of ZwSetInformationKey
 * Callers:
 *     CmpDoReDoSetKeyUserFlags
 *     CmpDoReDoSetLastWriteTime
 *     DifZwSetInformationKeyWrapper
 *     IopApplyMutableTagToRegistryKey
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwSetInformationKey(
        HANDLE KeyHandle,
        KEY_SET_INFORMATION_CLASS KeySetInformationClass,
        PVOID KeySetInformation,
        ULONG KeySetInformationLength)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
