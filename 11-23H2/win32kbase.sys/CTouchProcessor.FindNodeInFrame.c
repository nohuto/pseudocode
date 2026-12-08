/*
 * XREFs of ?FindNodeInFrame@CTouchProcessor@@AEAAPEAUCPointerInfoNode@@PEBUCPointerInputFrame@@GPEAK@Z
 * Callers:
 *     ?CanCoalesceIgnoreNode@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@PEBUCPointerInfoNode@@PEAW4CPointerCoalesce@@@Z
 *     ?FindValidNodeInFrame@CTouchProcessor@@AEAAPEAUCPointerInfoNode@@PEBUCPointerInputFrame@@GPEAK@Z
 *     ?SetPointerInfoNodeFlag@CTouchProcessor@@AEAAHKGI@Z
 * Callees:
 *     ?CTouchProcessorLocked@CTouchProcessor@@QEAAHXZ
 *     ?IsFrameReferenced@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@W4CPointerInputFramePhase@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

struct CPointerInfoNode *__fastcall CTouchProcessor::FindNodeInFrame(
        struct _KTHREAD **this,
        const struct CPointerInputFrame *a2,
        __int16 a3,
        unsigned int *a4)
{
  __int64 v7; // rcx
  __int64 v8; // rax
  unsigned int v9; // ebx
  struct CPointerInfoNode *v10; // rsi
  __int64 v11; // rdx
  bool v12; // zf

  if ( !(unsigned int)CTouchProcessor::CTouchProcessorLocked(this) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9461);
  }
  if ( !(unsigned int)CTouchProcessor::IsFrameReferenced(v7, (__int64)a2) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9463);
  }
  if ( !a3 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9464);
  }
  v8 = *((unsigned int *)a2 + 12);
  v9 = 0;
  v10 = (struct CPointerInfoNode *)*((_QWORD *)a2 + 30);
  if ( (_DWORD)v8 )
  {
    v11 = *((_QWORD *)a2 + 30);
    do
    {
      if ( (unsigned __int64)v10 >= v11 + 480 * v8 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9474);
        v11 = *((_QWORD *)a2 + 30);
      }
      if ( *((_WORD *)v10 + 86) == a3 )
      {
        break;
      }
      v8 = *((unsigned int *)a2 + 12);
      v10 = (struct CPointerInfoNode *)((char *)v10 + 480);
      ++v9;
    }
    while ( v9 < (unsigned int)v8 );
  }
  v12 = v9 == *((_DWORD *)a2 + 12);
  if ( v9 > *((_DWORD *)a2 + 12) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9482);
    v12 = v9 == *((_DWORD *)a2 + 12);
  }
  if ( v12 )
  {
    return 0LL;
  }
  if ( a4 )
  {
    *a4 = v9;
  }
  return v10;
}
