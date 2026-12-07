/*
 * XREFs of LogError
 * Callers:
 *     AccessBaseField
 *     AccessFieldData
 *     AccFieldUnit
 *     Acquire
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
 *     ExprOp2_64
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
 *     MapPhysMem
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
 *     ParseArg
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
 *     PushAccFieldObj
 *     PushCall
 *     PushScope
 *     PushTerm
 *     RawFieldAccess
 *     ReadField
 *     ReadObject
 *     RegEventHandler
 *     RegOpcodeHandler
 *     RegRSAccess
 *     Release
 *     ResetSignal
 *     SleepStall
 *     Store
 *     SyncEvalObject
 *     SyncLoadDDB
 *     ToDecStr
 *     ToHexStr
 *     ToString
 *     ValidateArgTypes
 *     ValidateTarget
 *     Wait
 *     WriteCookAccess
 *     WriteField
 *     WriteFieldLoop
 *     WriteObject
 * Callees:
 *     RtlStringCchPrintfA
 *     WPP_RECORDER_SF_Ds
 */

int __fastcall LogError(int a1)
{
  _UNKNOWN **v1; // rax
  char v2; // bl
  int v3; // edi
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  int v8; // [rsp+20h] [rbp-28h]

  dword_140089668 = a1;
  v1 = (_UNKNOWN **)&unk_140088020;
  v2 = a1;
  v3 = 0;
  while ( v1[1] )
  {
    if ( a1 == *(_DWORD *)v1 )
    {
      RtlStringCchPrintfA(&pszDest, 0x100uLL, "AMLI_ERROR(%08x): %s", a1, (const char *)v1[1]);
      v1 = &WPP_RECORDER_INITIALIZED;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v1) = WPP_RECORDER_SF_Ds(
                        WPP_GLOBAL_Control->AutoLogContext,
                        v4,
                        v5,
                        v6,
                        v8,
                        v2,
                        *((const char **)&unk_140088020 + 2 * v3 + 1));
      }
      return (int)v1;
    }
    ++v3;
    v1 += 2;
  }
  return (int)v1;
}
