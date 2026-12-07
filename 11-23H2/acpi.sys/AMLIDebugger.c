/*
 * XREFs of AMLIDebugger
 * Callers:
 *     AMLIAsyncEvalObject
 *     AMLIEvalNameSpaceObject
 *     AMLIEvalPackageElement
 *     AMLIEvalPkgDataElement
 *     AMLIGetNameSpaceObjectNoLock
 *     AMLIInitialize
 *     AMLILoadDDB
 *     BreakPoint
 *     CatError
 *     InsertReadyQueue
 *     Load
 *     ParseOpcode
 *     ParseScope
 *     ParseTerm
 *     ProcessLoadTable
 *     RunContext
 * Callees:
 *     ConPrintf
 *     Debugger
 */

ULONG AMLIDebugger()
{
  ULONG result; // eax

  result = gdwfAMLIInit;
  if ( (gdwfAMLIInit & 0x40) != 0 )
  {
    if ( (gDebugger & 4) != 0 )
    {
      return ConPrintf("\nRe-entering AML debugger is not allowed.\nType 'g' to go back to the AML debugger.\n");
    }
    else
    {
      _InterlockedAnd(&gDebugger, 0xFFFFFFFD);
      _InterlockedOr(&gDebugger, 1u);
      result = Debugger();
      _InterlockedAnd(&gDebugger, 0xFFFFFFFC);
    }
  }
  return result;
}
