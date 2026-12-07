/*
 * XREFs of HalpInterruptSetProblemEx
 * Callers:
 *     HalDisableInterrupt
 *     HalEnableInterrupt
 *     HalGetInterruptTargetInformation
 *     HalGetMessageRoutingInfo
 *     HalpAllocateKInterrupt
 *     HalpConnectThermalInterrupt
 *     HalpDpReplayInterrupts
 *     HalpInitializeInterrupts
 *     HalpInterruptDpReplaceBegin
 *     HalpInterruptEnableNmi
 *     HalpInterruptFindBestRouting
 *     HalpInterruptFindControllerAndLineState
 *     HalpInterruptGenerateMessage
 *     HalpInterruptGetHighestPriorityInterrupt
 *     HalpInterruptInitializeController
 *     HalpInterruptInitializeLocalUnit
 *     HalpInterruptMaskAcpi
 *     HalpInterruptParseAcpiTables
 *     HalpInterruptParseMadt
 *     HalpInterruptRemap
 *     HalpInterruptRemapFixedLines
 *     HalpInterruptRequestInterrupt
 *     HalpInterruptResetThisProcessor
 *     HalpInterruptRestoreClock
 *     HalpInterruptSaveReplayState
 *     HalpInterruptSelectController
 *     HalpInterruptSetDestination
 *     HalpInterruptSetDestinationInternal
 *     HalpInterruptSetLineState
 *     HalpInterruptSetLineStateInternal
 *     HalpInterruptSetRemappedDestination
 *     HalpInterruptSetRemappedDestinationHv
 *     HalpInterruptSetRemappedLineState
 *     HalpInterruptSetRemappedLineStateInternal
 *     HalpInterruptStartProcessor
 *     HalpInterruptUnmap
 *     HalpInterruptUpdateLocalUnitIdentifier
 *     HalpMaskInterrupt
 *     HalpPreAllocateKInterrupts
 *     HalpUnmaskInterrupt
 *     HalQueryMaximumProcessorCount
 * Callees:
 *     <none>
 */

__int64 __fastcall HalpInterruptSetProblemEx(__int64 a1, int a2, int a3, __int64 a4, unsigned int a5)
{
  __int64 result; // rax

  result = a5;
  HalpInterruptLastProblemLine = a5;
  HalpInterruptLastProblemController = a1;
  HalpInterruptLastProblem = a2;
  HalpInterruptLastProblemStatus = a3;
  HalpInterruptLastProblemFile = a4;
  if ( a1 )
  {
    *(_DWORD *)(a1 + 316) = a2;
    *(_DWORD *)(a1 + 320) = a3;
    *(_QWORD *)(a1 + 328) = a4;
    *(_DWORD *)(a1 + 336) = a5;
  }
  return result;
}
