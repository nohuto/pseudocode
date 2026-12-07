/*
 * XREFs of ExpLicenseWatchInitWorker
 * Callers:
 *     ExpWatchProductTypeInitialization
 * Callees:
 *     _guard_dispatch_icall
 *     KeBugCheckEx
 *     KiSwInterruptPresent
 */

__int64 ExpLicenseWatchInitWorker()
{
  __int64 v0; // rax
  __int64 v1; // rdi
  __int64 (__fastcall *v2)(__int64); // rsi
  char v3; // r10
  char v4; // r8
  unsigned __int64 v5; // r9
  __int64 result; // rax

  _mm_lfence();
  v0 = KiProcessorBlock[0];
  v1 = *(_QWORD *)(KiProcessorBlock[0] + 120);
  v2 = *(__int64 (__fastcall **)(__int64))(KiProcessorBlock[0] + 112);
  *(_QWORD *)(KiProcessorBlock[0] + 120) = 0LL;
  *(_QWORD *)(v0 + 112) = 0LL;
  v3 = (InitSafeBootMode != 0) & ((int)KiSwInterruptPresent() < 0);
  v4 = 1;
  v5 = __rdtsc() >> 3;
  result = 100 * ((unsigned int)v5 / 0x64);
  if ( (unsigned int)v5 % 0x64 <= 3 )
  {
    v4 = v3;
  }
  if ( !((SharedUserData.KdDebuggerEnabled >> 1) | (unsigned __int8)v4) )
  {
    result = v2(v1);
    if ( (_DWORD)result != 1 )
    {
      KeBugCheckEx(0x9Au, 0x42424242uLL, 0xC000026AuLL, 0LL, 0LL);
    }
  }
  return result;
}
