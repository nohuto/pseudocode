/*
 * XREFs of ?DpiAcpiPowerStateCallback@@YAXPEAX00@Z
 * Callers:
 *     <none>
 * Callees:
 *     DpiAcpiCallAcpiEventHandler
 */

void __fastcall DpiAcpiPowerStateCallback(PVOID CallbackContext, PVOID Argument1, __int64 Argument2)
{
  if ( (_DWORD)Argument1 == 4 || (_DWORD)Argument1 == 1 )
  {
    DpiAcpiCallAcpiEventHandler(CallbackContext, 2u, (unsigned int)Argument1, Argument2);
  }
}
