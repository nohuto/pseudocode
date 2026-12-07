/*
 * XREFs of PipCslStateChangeCallback
 * Callers:
 *     <none>
 * Callees:
 *     KeBugCheckEx
 *     PipCslUpdateState
 */

void __fastcall PipCslStateChangeCallback(PVOID CallbackContext, _BYTE *Argument1, PVOID Argument2)
{
  __int32 v3; // ecx

  if ( !PipCslInitialized )
  {
    KeBugCheckEx(0xCAu, 0x10uLL, 0LL, 0LL, 0LL);
  }
  v3 = 1;
  if ( !*Argument1 )
  {
    v3 = 2;
  }
  PipCslUpdateState(v3);
}
