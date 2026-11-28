/*
 * XREFs of ?SmartcardCredsNeededError@CEfsUtil@@SAHK@Z @ 0x18053FEA4
 * Callers:
 *     SHEncryptFile @ 0x18047BEA8 (SHEncryptFile.c)
 *     ?EnsureEncryptFileWillSucceed@CEfsUtil@@QEAAJPEAUHWND__@@@Z @ 0x18053F888 (-EnsureEncryptFileWillSucceed@CEfsUtil@@QEAAJPEAUHWND__@@@Z.c)
 *     ?IsPinRequired@CEfsUtil@@QEAAJPEAH@Z @ 0x18053FBDC (-IsPinRequired@CEfsUtil@@QEAAJPEAH@Z.c)
 *     ?_CheckEncryptionUI@CFSTransfer@@AEAAJPEBG@Z @ 0x18054EF28 (-_CheckEncryptionUI@CFSTransfer@@AEAAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CEfsUtil::SmartcardCredsNeededError(int a1)
{
  return a1 == -2146893790 || a1 == -2146435024;
}
