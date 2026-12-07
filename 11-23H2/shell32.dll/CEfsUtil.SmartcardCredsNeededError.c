/*
 * XREFs of ?SmartcardCredsNeededError@CEfsUtil@@SAHK@Z
 * Callers:
 *     ?_CheckEncryptionUI@CFSTransfer@@AEAAJPEBG@Z
 *     ?EnsureEncryptFileWillSucceed@CEfsUtil@@QEAAJPEAUHWND__@@@Z
 *     ?IsPinRequired@CEfsUtil@@QEAAJPEAH@Z
 *     SHEncryptFile
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CEfsUtil::SmartcardCredsNeededError(int a1)
{
  return a1 == -2146893790 || a1 == -2146435024;
}
