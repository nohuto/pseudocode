/*
 * XREFs of TpCallbackSetEventOnCompletion
 * Callers:
 *     <none>
 * Callees:
 *     TppRaiseInvalidParameter
 */

void TpCallbackSetEventOnCompletion(PTP_CALLBACK_INSTANCE Instance, HANDLE Event)
{
  if ( !Instance || (char *)Event - 1 > (char *)0xFFFFFFFFFFFFFFFDLL || *((_DWORD *)Instance + 37) )
  {
    TppRaiseInvalidParameter();
  }
  else
  {
    *((_DWORD *)Instance + 36) |= 4u;
    *((_DWORD *)Instance + 37) = (_DWORD)Event;
  }
}
