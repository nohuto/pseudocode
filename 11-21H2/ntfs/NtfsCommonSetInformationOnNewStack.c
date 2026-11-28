/*
 * XREFs of NtfsCommonSetInformationOnNewStack @ 0x1C021B84C
 * Callers:
 *     NtfsFsdSetInformation @ 0x1C0136720 (NtfsFsdSetInformation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 */

__int64 __fastcall NtfsCommonSetInformationOnNewStack(__int64 a1, __int64 a2)
{
  NTSTATUS v4; // eax
  __int64 v5; // r9
  unsigned int v6; // ebx
  unsigned int v8; // ecx
  _QWORD v9[2]; // [rsp+30h] [rbp-38h] BYREF
  __int128 v10; // [rsp+40h] [rbp-28h]
  __int64 v11; // [rsp+50h] [rbp-18h]

  v11 = 0LL;
  v9[0] = a1;
  v9[1] = a2;
  v10 = 0LL;
  v4 = KeExpandKernelStackAndCalloutEx((PEXPAND_STACK_CALLOUT)NtfsCommonSetInformationCallout, v9, 0x6000uLL, 0, 0LL);
  v6 = v4;
  if ( v4 >= 0 )
  {
    v8 = v11;
    if ( NtfsStatusDebugFlags
      && (_DWORD)v11 != 294
      && (_DWORD)v11
      && (unsigned int)(v11 - 298) > 1
      && (unsigned int)v11 < 0xFFFFFFED
      && (_DWORD)v11 != -1073741608
      && (_DWORD)v11 != -1073741802
      && (_DWORD)v11 != -1073741807
      && (unsigned int)(v11 + 2147483643) > 1
      && (_DWORD)v11 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v11, 0xF03D3u);
      return (unsigned int)v11;
    }
    return v8;
  }
  else
  {
    if ( v4 == -1073741801 )
    {
      v6 = -1073741670;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0xF03C5u);
    }
    if ( NtfsStatusDebugFlags
      && v6 < 0xFFFFFFED
      && v6 != -1073741802
      && v6 != -1073741807
      && v6 + 2147483643 > 1
      && v6 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v6, 0xF03CBu);
    }
    LOBYTE(v5) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, v6, v5, (v6 & 0x80000000) == 0);
    return v6;
  }
}
