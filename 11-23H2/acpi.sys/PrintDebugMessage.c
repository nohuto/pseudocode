/*
 * XREFs of PrintDebugMessage
 * Callers:
 *     AccessBaseField
 *     Acquire
 *     AcquireASLMutex
 *     AcquireGL
 *     AMLIAsyncEvalObject
 *     AMLIEvalNameSpaceObject
 *     AMLIEvalPackageElement
 *     AMLIEvalPkgDataElement
 *     AMLIFindNameSpaceObject
 *     AMLIInitialize
 *     AMLILoadDDB
 *     AMLIRegEventHandler
 *     AmlpValidateFirmwareMemoryAddress
 *     AsyncEvalObject
 *     BankField
 *     Buffer
 *     CheckSystemIOAddressValidity
 *     Concat
 *     ConcatenateResTemplate
 *     CopyObjBuffer
 *     CopyObject
 *     CreateField
 *     CreateNameSpaceObject
 *     CreateXField
 *     DbgExecuteCmd
 *     DebugExpr
 *     DebugHelp
 *     DebugInPort
 *     DebugNotify
 *     DebugOutPort
 *     DebugQuit
 *     DebugRunMethod
 *     DebugStep
 *     DebugTrace
 *     DupObjData
 *     Field
 *     FreeObjData
 *     GetFieldUnitRegionObj
 *     GetNameSpaceObjectNoLock
 *     IfElse
 *     Index
 *     IndexField
 *     InitEvent
 *     InitIllegalIOAddressListFromHAL
 *     InitMutex
 *     Load
 *     LoadDDB
 *     LoadFieldUnitDDB
 *     LoadMemDDB
 *     LoadTable
 *     LogOp2_32
 *     MapUnmapPhysMem
 *     Method
 *     MidString
 *     NestAsyncEvalObject
 *     NewGlobalHeap
 *     NewLocalHeap
 *     NewObjData
 *     NewObjOwner
 *     Notify
 *     ObjTypeSizeOf
 *     OpRegion
 *     Package
 *     ParseAcquire
 *     ParseAndGetNameSpaceObject
 *     ParseArg
 *     ParseArgObj
 *     ParseCall
 *     ParseField
 *     ParseFieldConnection
 *     ParseFieldList
 *     ParseIntObj
 *     ParseName
 *     ParseNameTail
 *     ParseObjName
 *     ParseOpcode
 *     ParsePackage
 *     ParseRelease
 *     ParseString
 *     ParseSuperName
 *     ParseTerm
 *     PerformMutexDriverCallbacks
 *     PowerRes
 *     ProcessEvalObj
 *     ProcessIncDec
 *     ProcessLoadTable
 *     Processor
 *     PushCall
 *     PushFrame
 *     PushTerm
 *     RawFieldAccess
 *     ReadBuffField
 *     ReadField
 *     RegEventHandler
 *     RegOpcodeHandler
 *     RegRSAccess
 *     Release
 *     ResetSignal
 *     SleepStall
 *     SyncEvalObject
 *     SyncLoadDDB
 *     ToDecStr
 *     ToHexStr
 *     ToString
 *     ValidateArgTypes
 *     ValidateTarget
 *     Wait
 *     WriteBuffField
 *     WriteCookAccess
 *     WriteField
 *     WriteObject
 * Callees:
 *     __security_check_cookie
 *     RtlStringCchPrintfA
 */

void __fastcall PrintDebugMessage(int a1, const void *a2, const void *a3, const void *a4, const void *a5)
{
  char pszDest[256]; // [rsp+40h] [rbp-118h] BYREF

  if ( (_BYTE)KdDebuggerEnabled )
  {
    RtlStringCchPrintfA(pszDest, 0x100uLL, "!amli err 0x%x %p %p %p %p;g", a1, a2, a3, a4, a5);
    DbgCommandString("ACPI", pszDest);
  }
  else
  {
    RtlStringCchPrintfA(pszDest, 0x100uLL, "AMLIDBG: !amli err 0x%x %p %p %p %p", a1, a2, a3, a4, a5);
    DbgPrintEx(0x19u, 0, "%s\n", pszDest);
  }
}
