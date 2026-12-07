/*
 * XREFs of ?GetNextEmptyEntry@CInputList@@QEAAPEAUInputContainer@@XZ
 * Callers:
 *     ?EnableIme@InstallLayoutOrTipPrivateHelpers@@SAXGPEAG0AEAVCInputList@@1_NAEAVCInputDllRegKey@@33@Z
 *     ?EnableKeyboard@InstallLayoutOrTipPrivateHelpers@@SAXGK_NAEAVCInputList@@0AEAVCInputDllRegKey@@2@Z
 *     ?EnumCtfRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@AEAVCInputDllRegKey@@_N22@Z
 *     ?ReadKeyboardRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@AEAVCInputDllRegKey@@111@Z
 * Callees:
 *     ?ExpandIfNeeded@CInputList@@QEAAJXZ
 */

struct InputContainer *__fastcall CInputList::GetNextEmptyEntry(CInputList *this)
{
  int v2; // eax
  __int64 v3; // rdx
  __int64 v5; // rcx

  v2 = CInputList::ExpandIfNeeded(this);
  v3 = 0LL;
  if ( v2 < 0 )
  {
    return 0LL;
  }
  v5 = *((unsigned int *)this + 1);
  *((_DWORD *)this + 1) = v5 + 1;
  if ( (unsigned int)v5 < *(_DWORD *)this )
  {
    return (struct InputContainer *)(*((_QWORD *)this + 1) + 700 * v5);
  }
  return (struct InputContainer *)v3;
}
