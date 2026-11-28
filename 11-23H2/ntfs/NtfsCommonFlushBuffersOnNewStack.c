/*
 * XREFs of NtfsCommonFlushBuffersOnNewStack @ 0x1C0163368
 * Callers:
 *     NtfsFsdFlushBuffers @ 0x1C0163200 (NtfsFsdFlushBuffers.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsCommonFlushBuffersOnNewStack(__int64 a1, _IRP *a2)
{
  __int64 v2; // rax
  NTSTATUS v5; // eax
  __int64 v6; // r9
  unsigned int v7; // ebx
  unsigned int v8; // ecx
  _QWORD v10[2]; // [rsp+30h] [rbp-38h] BYREF
  __int128 v11; // [rsp+40h] [rbp-28h]
  __int64 v12; // [rsp+50h] [rbp-18h]

  v2 = *(_QWORD *)(a1 + 96);
  v11 = 0LL;
  v12 = 0LL;
  v10[0] = a1;
  v10[1] = a2;
  v5 = KeExpandKernelStackAndCalloutEx(
         (PEXPAND_STACK_CALLOUT)NtfsCommonFlushBuffersCallout,
         v10,
         0x3000uLL,
         0,
         *((PVOID *)NtfsFlushReserveStacks + *(unsigned int *)(v2 + 8080)));
  v7 = v5;
  if ( v5 < 0 )
  {
    if ( v5 == -1073741801 )
    {
      v7 = -1073741670;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x1101A8u);
    }
    if ( NtfsStatusDebugFlags
      && v7 < 0xFFFFFFED
      && v7 != -1073741802
      && v7 != -1073741807
      && v7 + 2147483643 > 1
      && v7 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v7, 0x1101BBu);
    }
    LOBYTE(v6) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, v7, v6, (v7 & 0x80000000) == 0);
    return v7;
  }
  else
  {
    v8 = v12;
    if ( NtfsStatusDebugFlags
      && (_DWORD)v12
      && (_DWORD)v12 != 294
      && (_DWORD)v12 != 259
      && (unsigned int)(v12 - 298) > 1
      && (unsigned int)v12 < 0xFFFFFFED
      && (_DWORD)v12 != -1073741802
      && (_DWORD)v12 != -1073741807
      && (unsigned int)(v12 + 2147483643) > 1
      && (_DWORD)v12 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v12, 0x1101C3u);
      return (unsigned int)v12;
    }
    return v8;
  }
}
