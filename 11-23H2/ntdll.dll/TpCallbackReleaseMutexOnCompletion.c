/*
 * XREFs of TpCallbackReleaseMutexOnCompletion
 * Callers:
 *     <none>
 * Callees:
 *     TppRaiseInvalidParameter
 */

void TpCallbackReleaseMutexOnCompletion(PTP_CALLBACK_INSTANCE Instance, HANDLE Mutex)
{
  if ( !Instance || (char *)Mutex - 1 > (char *)0xFFFFFFFFFFFFFFFDLL || *((_DWORD *)Instance + 38) )
  {
    TppRaiseInvalidParameter();
  }
  else
  {
    *((_DWORD *)Instance + 36) |= 2u;
    *((_DWORD *)Instance + 38) = (_DWORD)Mutex;
  }
}
