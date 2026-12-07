/*
 * XREFs of NtfsCommonFlushBuffersOnNewStack
 * Callers:
 *     NtfsFsdFlushBuffers
 * Callees:
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsCommonFlushBuffersOnNewStack(_LIST_ENTRY *a1, _IRP *a2)
{
  _LIST_ENTRY *Flink; // rax
  NTSTATUS v5; // eax
  unsigned int v6; // ebx
  unsigned int v7; // ecx
  _QWORD v9[2]; // [rsp+30h] [rbp-38h] BYREF
  __int128 v10; // [rsp+40h] [rbp-28h]
  __int64 v11; // [rsp+50h] [rbp-18h]

  Flink = a1[6].Flink;
  v10 = 0LL;
  v11 = 0LL;
  v9[0] = a1;
  v9[1] = a2;
  v5 = KeExpandKernelStackAndCalloutEx(
         (PEXPAND_STACK_CALLOUT)NtfsCommonFlushBuffersCallout,
         v9,
         0x3000uLL,
         0,
         *((PVOID *)NtfsFlushReserveStacks + LODWORD(Flink[505].Flink)));
  v6 = v5;
  if ( v5 < 0 )
  {
    if ( v5 == STATUS_NO_MEMORY )
    {
      v6 = -1073741670;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x1101A8u);
      }
    }
    if ( NtfsStatusDebugFlags
      && v6 < 0xFFFFFFED
      && v6 != -1073741802
      && v6 != -1073741807
      && v6 + 2147483643 > 1
      && v6 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v6, 0x1101BBu);
    }
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v6, a2 != 0LL, (v6 & 0x80000000) == 0);
    return v6;
  }
  else
  {
    v7 = v11;
    if ( NtfsStatusDebugFlags
      && (_DWORD)v11
      && (_DWORD)v11 != 294
      && (_DWORD)v11 != 259
      && (unsigned int)(v11 - 298) > 1
      && (unsigned int)v11 < 0xFFFFFFED
      && (_DWORD)v11 != -1073741802
      && (_DWORD)v11 != -1073741807
      && (unsigned int)(v11 + 2147483643) > 1
      && (_DWORD)v11 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v11, 0x1101C3u);
      return (unsigned int)v11;
    }
    return v7;
  }
}
