/*
 * XREFs of EtwTraceIdealProcessor
 * Callers:
 *     KeSetIdealProcessorThreadEx
 *     KeStartThread
 *     KiAdaptThreadIdealProcessorForProcessIdealSetChange
 *     KiDeferredReadySingleThread
 *     KiQueueReadyThread
 *     KiSetAffinityThread
 *     KiSetHeteroPolicyThread
 *     KiSetSystemAffinityThread
 *     KiUpdateGlobalCpuSetConfiguration
 *     KiUpdateThreadCpuSets
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 */

__int64 __fastcall EtwTraceIdealProcessor(__int64 a1, unsigned __int16 a2, int a3, int a4)
{
  __int64 result; // rax
  _DWORD v5[4]; // [rsp+30h] [rbp-38h] BYREF
  _DWORD *v6; // [rsp+40h] [rbp-28h] BYREF
  int v7; // [rsp+48h] [rbp-20h]
  int v8; // [rsp+4Ch] [rbp-1Ch]

  if ( a3 != a4 )
  {
    v5[0] = *(_DWORD *)(a1 + 1232);
    v6 = v5;
    v8 = 0;
    v5[2] = a4;
    v5[1] = a3;
    v7 = 12;
    return EtwTraceKernelEvent((unsigned int)&v6, 1, -2013265920, a2, 22026499);
  }
  return result;
}
