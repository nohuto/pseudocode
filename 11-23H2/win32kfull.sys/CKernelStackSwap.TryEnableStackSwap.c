/*
 * XREFs of ?TryEnableStackSwap@CKernelStackSwap@@QEAAXXZ
 * Callers:
 *     ??1CKernelStackSwapAuto@@QEAA@XZ
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CKernelStackSwap::TryEnableStackSwap(CKernelStackSwap *this)
{
  if ( *(int *)(*((_QWORD *)this + 1) + 1552LL) <= 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 701);
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)this + 1) + 1552LL), 0xFFFFFFFF) == 1 )
  {
    KeSetKernelStackSwapEnable(*(_BYTE *)this);
    *(_DWORD *)(*((_QWORD *)this + 1) + 1280LL) &= ~0x40000000u;
  }
  *((_QWORD *)this + 1) = 0LL;
}
