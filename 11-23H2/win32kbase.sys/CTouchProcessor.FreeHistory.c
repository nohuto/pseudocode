/*
 * XREFs of ?FreeHistory@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@PEBUCPointerInfoNode@@@Z
 * Callers:
 *     ?FreePointerInfoNode@CTouchProcessor@@AEAAXGKKW4CPointerInputFramePhase@@@Z
 * Callees:
 *     ?FreePointerInfoNodeInt@CTouchProcessor@@AEAAXPEAUCPointerInputFrame@@KW4CPointerInputFramePhase@@@Z
 *     ?GetHistoryCount@CPointerInfoNode@@QEBAKXZ
 *     ?IsFrameReferenced@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@W4CPointerInputFramePhase@@@Z
 *     ?UnreferenceFrameInt@CTouchProcessor@@AEAAKPEAUCPointerInputFrame@@W4CPointerInputFramePhase@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CTouchProcessor::FreeHistory(
        struct _KTHREAD **this,
        const struct CPointerInputFrame *a2,
        const struct CPointerInfoNode *a3)
{
  unsigned int HistoryCount; // r14d
  unsigned int v7; // ebx
  CTouchProcessor *v8; // rsi
  bool v9; // zf
  __int64 v10; // rbp
  __int64 v11; // rdi
  _DWORD *v12; // rbx
  unsigned int v13; // [rsp+24h] [rbp-54h]

  if ( this[5] != KeGetCurrentThread() )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 11303);
  }
  if ( !(unsigned int)CTouchProcessor::IsFrameReferenced((__int64)this, (__int64)a2) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 11305);
  }
  HistoryCount = CPointerInfoNode::GetHistoryCount(a3);
  if ( HistoryCount <= 1 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 11308);
  }
  v7 = *((_DWORD *)a3 + 86);
  v8 = (CTouchProcessor *)*((_QWORD *)a2 + 1);
LABEL_22:
  v13 = v7;
  while ( v8 != (CTouchProcessor *)(this + 7) )
  {
    v9 = HistoryCount == 1;
    if ( HistoryCount <= 1 )
    {
      goto LABEL_25;
    }
    v10 = (__int64)v8 - 8;
    v8 = *(CTouchProcessor **)v8;
    if ( *(_QWORD *)(v10 + 64) == *((_QWORD *)a2 + 8) )
    {
      if ( v7 >= *(_DWORD *)(v10 + 48) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 11327);
      }
      v11 = *(_QWORD *)(v10 + 240) + 480LL * v7;
      v12 = (_DWORD *)(v11 + 172);
      if ( (*(_DWORD *)v11 & 0x2000) != 0 || !*v12 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 11329);
      }
      if ( *(_WORD *)v12 != *((_WORD *)a3 + 86) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 11331);
      }
      if ( *(_QWORD *)(v11 + 16) != *((_QWORD *)a3 + 2) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 11332);
      }
      if ( (*(_DWORD *)v11 & 2) == 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 11333);
      }
      v7 = *(_DWORD *)(v11 + 344);
      _InterlockedIncrement((volatile signed __int32 *)(v10 + 44));
      CTouchProcessor::FreePointerInfoNodeInt((__int64)this, v10, v13);
      CTouchProcessor::UnreferenceFrameInt(this, v10);
      --HistoryCount;
      goto LABEL_22;
    }
  }
  v9 = HistoryCount == 1;
LABEL_25:
  if ( !v9 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 11351);
  }
}
