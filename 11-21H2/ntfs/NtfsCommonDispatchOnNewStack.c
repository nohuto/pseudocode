/*
 * XREFs of NtfsCommonDispatchOnNewStack @ 0x1C01571FC
 * Callers:
 *     NtfsFsdDispatchSwitch @ 0x1C00F6290 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 */

__int64 __fastcall NtfsCommonDispatchOnNewStack(__int64 a1, __int64 a2, __int64 a3)
{
  NTSTATUS v5; // ebx
  __int64 v6; // r9
  unsigned int v7; // ecx
  _QWORD v9[3]; // [rsp+30h] [rbp-38h] BYREF
  __int128 v10; // [rsp+48h] [rbp-20h]

  v9[0] = a1;
  v9[1] = a2;
  v9[2] = a3;
  v10 = 0LL;
  v5 = KeExpandKernelStackAndCalloutEx(NtfsCommonDispatchCallout, v9, 0x6000uLL, 0, 0LL);
  if ( v5 < 0 )
  {
    if ( v5 == -1073741801 )
      v5 = -1073741670;
    if ( NtfsStatusDebugFlags
      && (unsigned int)v5 < 0xFFFFFFED
      && v5 != -1073741802
      && v5 != -1073741807
      && (unsigned int)(v5 + 2147483643) > 1
      && v5 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v5, 0x191CC2u);
    }
    LOBYTE(v6) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, v5, v6, v5 >= 0);
    if ( NtfsStatusDebugFlags
      && (unsigned int)v5 < 0xFFFFFFED
      && v5 != -1073741802
      && v5 != -1073741807
      && (unsigned int)(v5 + 2147483643) > 1
      && v5 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v5, 0x191CC3u);
    }
    return (unsigned int)v5;
  }
  else
  {
    v7 = DWORD2(v10);
    if ( NtfsStatusDebugFlags
      && DWORD2(v10)
      && DWORD2(v10) != 294
      && (unsigned int)(DWORD2(v10) - 298) > 1
      && DWORD2(v10) < 0xFFFFFFED
      && (unsigned int)(DWORD2(v10) + 2147483643) > 1
      && DWORD2(v10) != -1073741802
      && DWORD2(v10) != -1073741807
      && DWORD2(v10) != -1073741608
      && DWORD2(v10) != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, DWORD2(v10), 0x191CCAu);
      return DWORD2(v10);
    }
    return v7;
  }
}
