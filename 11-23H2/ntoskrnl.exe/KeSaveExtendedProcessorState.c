/*
 * XREFs of KeSaveExtendedProcessorState
 * Callers:
 *     DifKeSaveExtendedProcessorStateWrapper
 *     SymCryptSaveYmmEnvWindowsKernelmodeWin8_1nLater
 * Callees:
 *     KeBugCheckEx
 *     KeSaveExtendedAndSupervisorState
 */

NTSTATUS __stdcall KeSaveExtendedProcessorState(ULONG64 Mask, PXSTATE_SAVE XStateSave)
{
  bool v2; // zf

  if ( (KeFeatureBits & 0x800000) != 0 )
  {
    v2 = (~SharedUserData.XState.EnabledFeatures & Mask) == 0;
  }
  else
  {
    v2 = (Mask & 0xFFFFFFFFFFFFFFFCuLL) == 0;
  }
  if ( !v2 )
  {
    KeBugCheckEx(0x131u, 0LL, KeFeatureBits & 0x800000, (unsigned int)Mask, HIDWORD(Mask));
  }
  return KeSaveExtendedAndSupervisorState(Mask, (__int64)XStateSave);
}
