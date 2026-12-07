/*
 * XREFs of IoVerifierInit
 * Callers:
 *     VfInitSystemNoRebootNeeded
 *     ViIovInitialization
 * Callees:
 *     IopUpdateFunctionPointers
 *     IoVerifierCheckForSettingsChange
 */

void __fastcall IoVerifierInit(char a1, __int64 a2, __int64 a3, __int64 a4)
{
  if ( (MmVerifierData & 0x10) != 0 )
  {
    LOBYTE(a2) = 1;
    IopUpdateFunctionPointers(1, a2, 0LL, a4);
    IoVerifierCheckForSettingsChange(a1);
  }
}
