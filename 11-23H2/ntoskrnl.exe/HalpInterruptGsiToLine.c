/*
 * XREFs of HalpInterruptGsiToLine
 * Callers:
 *     ExtEnvSetVpptTarget
 *     HalEnableInterrupt
 *     HalpInterruptConnect
 *     HalpInterruptEnableNmi
 *     HalpInterruptEnablePerformanceEvents
 *     HalpInterruptFindControllerAndLineState
 *     HalpInterruptIsGsiValid
 *     HalpInterruptParseMadt
 *     HalpInterruptRemap
 *     HalpInterruptSetDestination
 *     HalpInterruptSetLineSpecificOverride
 *     HalpInterruptSetRemappedDestinationHv
 *     HalpInterruptUnmap
 *     HalpTimerConfigureInterrupt
 *     HalpTimerEnableHypervisorTimer
 *     HalpTimerInitializeHypervisorTimer
 *     HalpTimerUnmapInterrupt
 * Callees:
 *     HalpInterruptFindLinesForGsiRange
 */

__int64 __fastcall HalpInterruptGsiToLine(unsigned int a1, _DWORD *a2)
{
  _DWORD *LinesForGsiRange; // rax

  LinesForGsiRange = HalpInterruptFindLinesForGsiRange(a1, a1 + 1);
  if ( !LinesForGsiRange )
  {
    return 3221226021LL;
  }
  *a2 = LinesForGsiRange[4];
  a2[1] = a1 + LinesForGsiRange[5] - LinesForGsiRange[7];
  return 0LL;
}
