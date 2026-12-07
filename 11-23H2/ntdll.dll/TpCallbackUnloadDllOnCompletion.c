/*
 * XREFs of TpCallbackUnloadDllOnCompletion
 * Callers:
 *     <none>
 * Callees:
 *     TppRaiseInvalidParameter
 */

void TpCallbackUnloadDllOnCompletion(PTP_CALLBACK_INSTANCE Instance, PVOID DllHandle)
{
  if ( !Instance || (char *)DllHandle - 1 > (char *)0xFFFFFFFFFFFFFFFDLL || *((_QWORD *)Instance + 25) )
  {
    TppRaiseInvalidParameter();
  }
  else
  {
    *((_DWORD *)Instance + 36) |= 0x80u;
    *((_QWORD *)Instance + 25) = DllHandle;
  }
}
