/*
 * XREFs of ConPrintf
 * Callers:
 *     AccFieldUnit
 *     AMLIAsyncEvalObject
 *     AMLIDebugger
 *     AMLIEvalNameSpaceObject
 *     AMLIEvalPackageElement
 *     AMLIEvalPkgDataElement
 *     AMLIGetNameSpaceObjectNoLock
 *     AMLILoadDDB
 *     AsyncEvalObject
 *     BreakPoint
 *     CatError
 *     DbgParseOneArg
 *     DebugInPort
 *     DebugNotify
 *     DebugQuit
 *     DebugRunMethod
 *     DumpObject
 *     InsertReadyQueue
 *     NestAsyncEvalObject
 *     ParseArgObj
 *     ParseCall
 *     ParseField
 *     ParseFieldList
 *     ParseInteger
 *     ParseIntObj
 *     ParseLocalObj
 *     ParseName
 *     ParseOpcode
 *     ParsePackage
 *     ParseScope
 *     ParseString
 *     ParseSuperName
 *     ParseTerm
 *     PrintBuffData
 *     PrintIndent
 *     PrintObject
 *     ProcessEvalObj
 *     ReadObject
 *     RunContext
 *     RunMethodCallBack
 *     ToDecStr
 *     ToHexStr
 * Callees:
 *     _guard_dispatch_icall_nop
 *     RtlStringCchVPrintfA
 */

ULONG ConPrintf(NTSTRSAFE_PCSTR pszFormat, ...)
{
  va_list va; // [rsp+48h] [rbp+10h] BYREF

  va_start(va, pszFormat);
  RtlStringCchVPrintfA(byte_1C0070460, 0x400uLL, pszFormat, va);
  if ( qword_1C006F918 )
  {
    return qword_1C006F918(byte_1C0070460, qword_1C006F920);
  }
  else
  {
    return DbgPrintEx(0x19u, 3u, byte_1C0070460);
  }
}
