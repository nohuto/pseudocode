/*
 * XREFs of WPP_RECORDER_SF_dD @ 0x1C0012358
 * Callers:
 *     GetConfigDescriptor @ 0x1C0026D84 (GetConfigDescriptor.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000FC40 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_RECORDER_SF_dD(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6, ...)
{
  int v8; // [rsp+20h] [rbp-48h]
  _DWORD v9[6]; // [rsp+50h] [rbp-18h] BYREF
  va_list va; // [rsp+A0h] [rbp+38h] BYREF

  va_start(va, a6);
  v9[0] = 3;
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x80u) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_4becaea15fdd3eb92bb45bb2e9556f9d_Traceguids,
      30LL,
      v9,
      4LL,
      va,
      4LL,
      0LL);
  LOWORD(v8) = 30;
  return WppAutoLogTrace(a1, 2LL, 8LL, &WPP_4becaea15fdd3eb92bb45bb2e9556f9d_Traceguids, v8, v9, 4LL, va, 4LL);
}
