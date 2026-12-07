/*
 * XREFs of WPP_SF_i
 * Callers:
 *     ?GetFrequencyForOffload@CSystemAudioDeviceSharedBase@@UEAAJPEA_K@Z
 * Callees:
 *     <none>
 */

__int64 WPP_SF_i(__int64 a1, __int64 a2, __int64 a3, ...)
{
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, a3);
  return EtwTraceMessage(a1, 43LL, (__int64)&WPP_f9f744bd440f3e38c4fd26e2f9fecd86_Traceguids, 19LL, va, 8LL, 0LL);
}
