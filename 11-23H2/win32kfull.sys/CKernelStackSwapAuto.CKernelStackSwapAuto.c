/*
 * XREFs of ??0CKernelStackSwapAuto@@QEAA@XZ
 * Callers:
 *     xxxInterSendMsgEx
 * Callees:
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

CKernelStackSwapAuto *__fastcall CKernelStackSwapAuto::CKernelStackSwapAuto(CKernelStackSwapAuto *this)
{
  struct tagTHREADINFO *v2; // rax

  *(_BYTE *)this = 0;
  *((_QWORD *)this + 1) = 0LL;
  v2 = PtiCurrentShared();
  *((_QWORD *)this + 1) = v2;
  if ( *((int *)v2 + 388) < 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 686);
  }
  if ( !*(_DWORD *)(*((_QWORD *)this + 1) + 1552LL) )
  {
    *(_DWORD *)(*((_QWORD *)this + 1) + 1280LL) |= 0x40000000u;
    *(_BYTE *)this = KeSetKernelStackSwapEnable(0);
  }
  _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)this + 1) + 1552LL));
  return this;
}
