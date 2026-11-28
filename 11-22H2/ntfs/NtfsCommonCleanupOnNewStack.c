/*
 * XREFs of NtfsCommonCleanupOnNewStack @ 0x1C0189FFC
 * Callers:
 *     NtfsFsdCleanup @ 0x1C00D8AF0 (NtfsFsdCleanup.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsCommonCleanupOnNewStack(__int64 a1, _IRP *a2)
{
  __int64 v4; // r9
  int v5; // ecx
  char v6; // al
  int v7; // ecx
  unsigned int v8; // ecx
  _QWORD v10[2]; // [rsp+30h] [rbp-38h] BYREF
  __int128 v11; // [rsp+40h] [rbp-28h]
  __int64 v12; // [rsp+50h] [rbp-18h]

  *(_DWORD *)(a1 + 16) |= 1u;
  v11 = 0LL;
  v12 = 0LL;
  v10[0] = a1;
  v10[1] = a2;
  KeExpandKernelStackAndCalloutEx(NtfsCommonCleanupCallout, v10, 0x6000uLL, 0, (PVOID)NtfsReserveStackCleanup);
  v5 = *(_DWORD *)(a1 + 16);
  *(_DWORD *)(a1 + 16) = v5 & 0xFFFFFFFE;
  if ( (v5 & 2) != 0 )
  {
    v6 = NtfsStatusDebugFlags;
    *(_DWORD *)(a1 + 16) = v5 & 0xFFFFFFFC;
    v7 = v12;
    if ( v6
      && (_DWORD)v12
      && (_DWORD)v12 != 294
      && (unsigned int)(v12 - 298) > 1
      && (unsigned int)v12 < 0xFFFFFFED
      && (_DWORD)v12 != -1073741608
      && (_DWORD)v12 != -1073741802
      && (_DWORD)v12 != -1073741807
      && (unsigned int)(v12 + 2147483643) > 1
      && (_DWORD)v12 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v12, 0x70121u);
      v7 = v12;
    }
    LOBYTE(v4) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, v7, v4, v7 >= 0);
  }
  v8 = v12;
  if ( NtfsStatusDebugFlags
    && (_DWORD)v12
    && (_DWORD)v12 != 294
    && (unsigned int)(v12 - 298) > 1
    && (unsigned int)v12 < 0xFFFFFFED
    && (_DWORD)v12 != -1073741608
    && (_DWORD)v12 != -1073741802
    && (_DWORD)v12 != -1073741807
    && (unsigned int)(v12 + 2147483643) > 1
    && (_DWORD)v12 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v12, 0x70124u);
    return (unsigned int)v12;
  }
  return v8;
}
