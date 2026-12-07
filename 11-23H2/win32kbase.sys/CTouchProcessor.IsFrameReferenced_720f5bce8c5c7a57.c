/*
 * XREFs of ?IsFrameReferenced@CTouchProcessor@@AEAAHK@Z
 * Callers:
 *     ?GenerateMessagesCore@CTouchProcessor@@QEAAHHHHPEBUCPointerInputFrame@@@Z
 *     ?ProcessPrimaryDown@CTouchProcessor@@IEAAHPEBUCPointerInputFrame@@_N@Z
 * Callees:
 *     ?FindAndReferenceFrameById@CTouchProcessor@@AEAAPEAUCPointerInputFrame@@KW4CPointerInputFramePhase@@@Z
 *     ?UnreferenceFrameInt@CTouchProcessor@@AEAAKPEAUCPointerInputFrame@@W4CPointerInputFramePhase@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

volatile signed __int32 *__fastcall CTouchProcessor::IsFrameReferenced(struct _KTHREAD **this, int a2)
{
  unsigned int v2; // ebx
  volatile signed __int32 *result; // rax

  v2 = 0;
  if ( this[5] != KeGetCurrentThread() )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8063);
  }
  result = CTouchProcessor::FindAndReferenceFrameById(this, a2, 4);
  if ( result )
  {
    LOBYTE(v2) = (unsigned int)CTouchProcessor::UnreferenceFrameInt(this, (__int64)result) != 0;
    return (volatile signed __int32 *)v2;
  }
  return result;
}
