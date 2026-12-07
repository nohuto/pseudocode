/*
 * XREFs of ?Release@CShellMenuCallbackWrapper@@UEAAKXZ
 * Callers:
 *     ?Release@CShellMenuCallbackWrapper@@W7EAAKXZ
 *     ?SetObscured@CTrackShellMenu@@UEAAJPEAUHWND__@@PEAUIUnknown@@K@Z
 * Callees:
 *     ??_ECShellMenuCallbackWrapper@@EEAAPEAXI@Z
 */

__int64 __fastcall CShellMenuCallbackWrapper::Release(CShellMenuCallbackWrapper *this)
{
  __int64 result; // rax

  result = (unsigned int)(*((_DWORD *)this + 6) - 1);
  *((_DWORD *)this + 6) = result;
  if ( (int)result <= 0 )
  {
    CShellMenuCallbackWrapper::`vector deleting destructor'(this, 1);
    return 0LL;
  }
  return result;
}
