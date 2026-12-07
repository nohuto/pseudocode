/*
 * XREFs of ?ResetKeyboardLayout@CRunnableTaskWithActivatableKeyboard@@UEAAXPEAUHKL__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CRunnableTaskWithActivatableKeyboard::ResetKeyboardLayout(
        CRunnableTaskWithActivatableKeyboard *this,
        HKL a2)
{
  ActivateKeyboardLayout(a2, 0x80u);
}
