/*
 * XREFs of ?SetValue@CInputDllRegKey@@QEAAJPEBG0@Z
 * Callers:
 *     ?WriteHiddenDummyLayoutRegistry@InstallLayoutOrTipPrivateHelpers@@SAXGK_NAEAVCInputDllRegKey@@@Z
 *     ?WriteKeyboardToRegistry@InstallLayoutOrTipPrivateHelpers@@SAXPEAUInputContainer@@KAEAVCInputDllRegKey@@1@Z
 *     ?WriteSortOrder@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputDllRegKey@@0AEAVCSortOrder@@@Z
 * Callees:
 *     <none>
 */

LSTATUS __fastcall CInputDllRegKey::SetValue(HKEY *this, const BYTE *lpData, const unsigned __int16 *a3)
{
  __int64 v3; // rax

  v3 = -1LL;
  do
  {
    ++v3;
  }
  while ( *(_WORD *)&lpData[2 * v3] );
  return RegSetValueExW(this[1], a3, 0, 1u, lpData, 2 * v3 + 2);
}
