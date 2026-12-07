/*
 * XREFs of ?FreePointerInfoNode@CTouchProcessor@@AEAAXGKKW4CPointerInputFramePhase@@@Z
 * Callers:
 *     ?UnreferenceFrameAndMessageData@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@@Z
 *     ?UnreferenceMsgData@CTouchProcessor@@AEAAX_KW4tagPOINTERMSGDATA_REFTYPE@@PEAX@Z
 * Callees:
 *     ?FindAndReferenceFrameById@CTouchProcessor@@AEAAPEAUCPointerInputFrame@@KW4CPointerInputFramePhase@@@Z
 *     ?FreeHistory@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@PEBUCPointerInfoNode@@@Z
 *     ?FreePointerInfoNodeInt@CTouchProcessor@@AEAAXPEAUCPointerInputFrame@@KW4CPointerInputFramePhase@@@Z
 *     ?GetHistoryCount@CPointerInfoNode@@QEBAKXZ
 *     ?IsValid@CPointerInfoNode@@QEBAHXZ
 *     ?SetEmpty@CInputDest@@QEAAXXZ
 *     ?UnreferenceFrameInt@CTouchProcessor@@AEAAKPEAUCPointerInputFrame@@W4CPointerInputFramePhase@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

volatile signed __int32 *__fastcall CTouchProcessor::FreePointerInfoNode(
        struct _KTHREAD **a1,
        __int64 a2,
        int a3,
        unsigned int a4)
{
  __int64 v6; // rbp
  volatile signed __int32 *result; // rax
  __int64 v8; // rdi
  __int64 v9; // rbx

  v6 = a4;
  if ( a1[5] != KeGetCurrentThread() )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9038);
  }
  result = CTouchProcessor::FindAndReferenceFrameById(a1, a3, 4);
  v8 = (__int64)result;
  if ( result )
  {
    if ( (unsigned int)v6 >= *((_DWORD *)result + 12) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9048);
    }
    v9 = *(_QWORD *)(v8 + 240) + 480 * v6;
    if ( !(unsigned int)CPointerInfoNode::IsValid((CPointerInfoNode *)v9) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9050);
    }
    if ( (*(_DWORD *)v9 & 2) != 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9052);
    }
    if ( (unsigned int)CPointerInfoNode::GetHistoryCount((CPointerInfoNode *)v9) > 1 )
    {
      CTouchProcessor::FreeHistory(a1, (const struct CPointerInputFrame *)v8, (const struct CPointerInfoNode *)v9);
    }
    CInputDest::SetEmpty((CInputDest *)(v9 + 24));
    CInputDest::SetEmpty((CInputDest *)(v9 + 352));
    CTouchProcessor::FreePointerInfoNodeInt((__int64)a1, v8, v6);
    return (volatile signed __int32 *)CTouchProcessor::UnreferenceFrameInt(a1, v8);
  }
  return result;
}
