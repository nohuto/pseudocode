/*
 * XREFs of NtfsCommonCreateOnNewStack @ 0x1C0150000
 * Callers:
 *     NtfsFsdCreate @ 0x1C00F5C60 (NtfsFsdCreate.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCompleteCreateRequest @ 0x1C020E870 (NtfsCompleteCreateRequest.c)
 */

__int64 __fastcall NtfsCommonCreateOnNewStack(__int64 a1, __int64 a2, __int64 a3)
{
  NTSTATUS v6; // ebx
  __int64 v7; // r9
  unsigned int v8; // eax
  unsigned int v9; // ecx
  int v11; // ecx
  _QWORD Parameter[3]; // [rsp+30h] [rbp-30h] BYREF
  __int128 v13; // [rsp+48h] [rbp-18h]

  *(_DWORD *)(a1 + 16) |= 1u;
  Parameter[0] = a1;
  Parameter[1] = a2;
  Parameter[2] = a3;
  v13 = 0LL;
  v6 = KeExpandKernelStackAndCalloutEx(NtfsCommonCreateCallout, Parameter, 0x6000uLL, 0, 0LL);
  if ( v6 >= 0 && DWORD2(v13) == 259 )
    return 259LL;
  v8 = *(_DWORD *)(a1 + 16) & 0xFFFFFFFE;
  *(_DWORD *)(a1 + 16) = v8;
  if ( v6 < 0 )
  {
    if ( v6 == -1073741801 )
      v6 = -1073741670;
    NtfsCompleteCreateRequest(a1, a3, a2, (unsigned int)v6);
    if ( NtfsStatusDebugFlags
      && (unsigned int)v6 < 0xFFFFFFED
      && v6 != -1073741802
      && v6 != -1073741807
      && (unsigned int)(v6 + 2147483643) > 1
      && v6 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v6, 0xA0548u);
    }
    return (unsigned int)v6;
  }
  else
  {
    if ( (v8 & 2) != 0 )
    {
      *(_DWORD *)(a1 + 16) = v8 & 0xFFFFFFFD;
      v11 = DWORD2(v13);
      if ( NtfsStatusDebugFlags
        && DWORD2(v13) != 294
        && DWORD2(v13)
        && (unsigned int)(DWORD2(v13) - 298) > 1
        && DWORD2(v13) < 0xFFFFFFED
        && DWORD2(v13) != -1073741608
        && DWORD2(v13) != -1073741802
        && DWORD2(v13) != -1073741807
        && (unsigned int)(DWORD2(v13) + 2147483643) > 1
        && DWORD2(v13) != 259 )
      {
        NtfsStatusTraceAndDebugInternal(a1, DWORD2(v13), 0xA055Cu);
        v11 = DWORD2(v13);
      }
      LOBYTE(v7) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, a2, v11, v7, v11 >= 0);
    }
    v9 = DWORD2(v13);
    if ( NtfsStatusDebugFlags
      && DWORD2(v13)
      && DWORD2(v13) != 294
      && DWORD2(v13) != -1073741608
      && (unsigned int)(DWORD2(v13) - 298) > 1
      && DWORD2(v13) < 0xFFFFFFED
      && DWORD2(v13) != -1073741802
      && DWORD2(v13) != -1073741807
      && (unsigned int)(DWORD2(v13) + 2147483643) > 1
      && DWORD2(v13) != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, DWORD2(v13), 0xA055Fu);
      return DWORD2(v13);
    }
    return v9;
  }
}
