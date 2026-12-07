/*
 * XREFs of KeSetIntervalProfile
 * Callers:
 *     EtwpCoverageSamplerStart
 *     EtwpTimeProfileStart
 *     KiInitializeCacheErrataSupport
 *     NtSetIntervalProfile
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 *     KeGenericProcessorCallback
 *     KeQueryIntervalProfile
 *     KiSanitizeProfileInterval
 */

void __fastcall KeSetIntervalProfile(int a1, int a2)
{
  int IntervalProfile; // esi
  int v4; // edi
  int v5; // eax
  int v6; // [rsp+30h] [rbp-40h] BYREF
  unsigned __int64 v7; // [rsp+38h] [rbp-38h] BYREF
  _DWORD v8[4]; // [rsp+40h] [rbp-30h] BYREF
  _DWORD *v9; // [rsp+50h] [rbp-20h] BYREF
  int v10; // [rsp+58h] [rbp-18h]
  int v11; // [rsp+5Ch] [rbp-14h]

  IntervalProfile = 0;
  v6 = a1;
  v7 = 0LL;
  v4 = a1;
  if ( (WORD2(PerfGlobalGroupMask) & 0x402) != 0 )
  {
    IntervalProfile = KeQueryIntervalProfile(a2);
  }
  if ( !a2 )
  {
    if ( (KiCacheErrataMonitor & 0xFFFFFFFFFFFFFFFCuLL) != 0 )
    {
      KiSanitizeProfileInterval(&v6);
      v4 = v6;
    }
    goto LABEL_6;
  }
  if ( a2 != 1 )
  {
LABEL_6:
    v7 = __PAIR64__(v4, a2);
    KeGenericProcessorCallback(
      (unsigned __int16 *)KeActiveProcessors,
      (void (__fastcall *)(struct _KPRCB *, __int64))KiSetIntervalWorker,
      (__int64)&v7,
      1);
    goto LABEL_7;
  }
  KiProfileAlignmentFixupInterval = v4;
LABEL_7:
  if ( (WORD2(PerfGlobalGroupMask) & 0x402) != 0 )
  {
    v5 = KeQueryIntervalProfile(a2);
    if ( v5 != IntervalProfile )
    {
      v11 = 0;
      v8[1] = v5;
      v8[0] = a2;
      v9 = v8;
      v8[2] = IntervalProfile;
      v10 = 12;
      EtwTraceKernelEvent((unsigned int)&v9, 1, 536871938, 3912, 4200706);
    }
  }
}
