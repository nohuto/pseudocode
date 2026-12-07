/*
 * XREFs of ?IsKeyboardNeededAndGlobalInputSwitchingOnThread@CRunnableTaskWithActivatableKeyboard@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 */

bool __fastcall CRunnableTaskWithActivatableKeyboard::IsKeyboardNeededAndGlobalInputSwitchingOnThread(
        CRunnableTaskWithActivatableKeyboard *this)
{
  int pvParam; // [rsp+20h] [rbp-18h] BYREF

  pvParam = 1;
  SystemParametersInfoW(0x104Eu, 0, &pvParam, 0);
  return pvParam != 0;
}
