/*
 * XREFs of LogError
 * Callers:
 *     AccessBaseField
 *     Acquire
 *     AcquireASLMutex
 *     AcquireGL
 *     AMLIAddNamespaceOverride
 *     AMLIEvalPackageElement
 *     AMLIEvalPkgDataElement
 *     AMLIInitialize
 *     AMLIRegEventHandler
 *     AmlpValidateFirmwareMemoryAddress
 *     AsyncEvalObject
 *     BankField
 *     Buffer
 *     Concat
 *     ConcatenateResTemplate
 *     CopyObjBuffer
 *     CopyObject
 *     CreateField
 *     CreateNameSpaceObject
 *     CreateXField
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
 *     RtlStringCchPrintfA
 *     WPP_RECORDER_SF_Ds
 */

void __fastcall LogError(int a1)
{
  int v1; // edx
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // [rsp+20h] [rbp-28h]

  v1 = 0;
  dword_1C006F938 = a1;
  if ( off_1C006E108 )
  {
    v3 = 0LL;
    v4 = 0LL;
    while ( a1 != *(_DWORD *)((char *)&unk_1C006E100 + v4) )
    {
      ++v3;
      ++v1;
      v4 = 16 * v3;
      if ( !*((_QWORD *)&unk_1C006E100 + 2 * v3 + 1) )
      {
        return;
      }
    }
    v5 = 2LL * v1;
    RtlStringCchPrintfA(&pszDest, 0x100uLL, "AMLI_ERROR(%08x): %s", a1, *((const char **)&unk_1C006E100 + 2 * v1 + 1));
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_Ds(
        WPP_GLOBAL_Control->AutoLogContext,
        v6,
        v7,
        v8,
        v9,
        a1,
        *((const char **)&unk_1C006E100 + v5 + 1));
    }
  }
}
