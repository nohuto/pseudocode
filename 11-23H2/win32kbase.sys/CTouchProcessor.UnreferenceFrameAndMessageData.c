/*
 * XREFs of ?UnreferenceFrameAndMessageData@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@@Z
 * Callers:
 *     ?DereferencePointerInputFrameAndMessageData@CTouchProcessor@@SAXPEBUCPointerInputFrame@@@Z
 *     ?UnreferenceUndispatchedFrame@CTouchProcessor@@QEAAXPEAU_LIST_ENTRY@@@Z
 * Callees:
 *     ?FreePointerInfoNode@CTouchProcessor@@AEAAXGKKW4CPointerInputFramePhase@@@Z
 *     ?FreePointerInfoNodeInt@CTouchProcessor@@AEAAXPEAUCPointerInputFrame@@KW4CPointerInputFramePhase@@@Z
 *     ?GetHistoryCount@CPointerInfoNode@@QEBAKXZ
 *     ?GetNonConstMsgData@CTouchProcessor@@AEAAPEAUCPointerMsgData@@_K@Z
 *     ?GetPointerInfoNodeQFrame@CTouchProcessor@@AEAAPEBUCPointerQFrame@@PEBUCPointerInputFrame@@PEBUCPointerInfoNode@@@Z
 *     ?GetPrevMsgId@CTouchProcessor@@AEAA_K_K@Z
 *     ?IsForManipulationThread@CPointerInfoNode@@QEBAHXZ
 *     ?IsInputThread@CInputThreadBase@@QEBA_NXZ
 *     ?IsValid@CPointerInfoNode@@QEBAHXZ
 *     ?UnreferenceFrame@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@W4CPointerInputFramePhase@@@Z
 *     ?UnreferenceMsgData@CTouchProcessor@@AEAAX_KW4tagPOINTERMSGDATA_REFTYPE@@PEAX@Z
 *     _guard_dispatch_icall_nop
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CTouchProcessor::UnreferenceFrameAndMessageData(
        struct _KTHREAD **this,
        const struct CPointerInputFrame *a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // rax
  unsigned int v7; // r15d
  unsigned __int64 i; // rbx
  unsigned __int64 v9; // rcx
  PVOID CurrentProcess; // rax
  CTouchProcessor *v11; // rcx
  CTouchProcessor *v12; // rcx
  int v13; // ebp
  struct CPointerMsgData *PrevMsgId; // rax
  CTouchProcessor *v15; // rcx
  __int64 v16; // rsi

  if ( this[5] != KeGetCurrentThread() )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8299);
  }
  if ( !CInputThreadBase::IsInputThread((CInputThreadBase *)gpInputThread) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8306);
  }
  if ( (*((_DWORD *)gptiCurrent + 124) & 1) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8307);
  }
  v6 = *((unsigned int *)a2 + 12);
  v7 = 0;
  for ( i = *((_QWORD *)a2 + 30); v7 < (unsigned int)v6; i += 480LL )
  {
    v9 = *((_QWORD *)a2 + 30) + 480 * v6;
    if ( i >= v9 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8321);
    }
    if ( (unsigned int)(*((_DWORD *)a2 + 56) - 1) <= 1 )
    {
      if ( (*(_DWORD *)i & 0x2000) == 0 )
      {
        if ( (*(_DWORD *)i & 2) != 0 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8338);
        }
        if ( (unsigned int)CPointerInfoNode::GetHistoryCount((CPointerInfoNode *)i) > 1 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8339);
        }
        if ( *(_QWORD *)(i + 16) )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8340);
        }
        CTouchProcessor::FreePointerInfoNodeInt((__int64)this, (__int64)a2, v7);
      }
    }
    else
    {
      CurrentProcess = (PVOID)PsGetCurrentProcess(v9, v4, v5);
      if ( !CurrentProcess
        || CurrentProcess != g_pepDwm
        || !CPointerInfoNode::IsForManipulationThread((CPointerInfoNode *)i) && (*(_DWORD *)(i + 4) & 0x200) == 0 )
      {
        if ( !*(_QWORD *)(i + 16)
          || (v12 = (CTouchProcessor *)*((unsigned int *)CTouchProcessor::GetPointerInfoNodeQFrame(
                                                           v11,
                                                           a2,
                                                           (const struct CPointerInfoNode *)i)
                                       + 35),
              ((unsigned __int8)v12 & 4) != 0) )
        {
          if ( (unsigned int)CPointerInfoNode::IsValid((CPointerInfoNode *)i) )
          {
            CTouchProcessor::FreePointerInfoNode(this, v4, *((_DWORD *)a2 + 10), v7);
          }
        }
        else
        {
          v13 = *(_DWORD *)(i + 180) & 2;
          if ( (*(_DWORD *)(i + 180) & 1) == 0 )
          {
            PrevMsgId = CTouchProcessor::GetPrevMsgId(v12, *(_QWORD *)(i + 16));
            v16 = (__int64)PrevMsgId;
            if ( PrevMsgId )
            {
              if ( (*((_DWORD *)CTouchProcessor::GetNonConstMsgData(v15, (__int64)PrevMsgId) + 9) & 0x40) != 0 )
              {
                CTouchProcessor::UnreferenceMsgData(this, v16, 1);
              }
            }
          }
          if ( !v13 )
          {
            CTouchProcessor::UnreferenceMsgData(this, *(_QWORD *)(i + 16), 1);
          }
        }
      }
    }
    v6 = *((unsigned int *)a2 + 12);
    ++v7;
  }
  if ( qword_1C028EB20 && (int)qword_1C028EB20() >= 0 && qword_1C028EB28 )
  {
    qword_1C028EB28(a2);
  }
  CTouchProcessor::UnreferenceFrame(this, (__int64)a2);
}
