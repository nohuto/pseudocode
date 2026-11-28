/*
 * XREFs of NtfsEnforceReservation @ 0x1C000E1F8
 * Callers:
 *     NtfsCommonWrite @ 0x1C0020160 (NtfsCommonWrite.c)
 *     NtfsSetCompression @ 0x1C010F7D0 (NtfsSetCompression.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C0110650 (NtfsFilterCallbackAcquireForCreateSection.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAllocateDiskFullContext @ 0x1C0045DE4 (NtfsAllocateDiskFullContext.c)
 */

__int64 __fastcall NtfsEnforceReservation(__int64 a1, __int64 a2)
{
  unsigned int v5; // edi
  __int64 v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // r8
  signed __int64 v9; // rcx
  signed __int64 v10; // rdx
  signed __int64 v11; // rax
  signed __int64 v12; // rdx
  signed __int64 v13; // rax

  if ( (*(_DWORD *)(a2 + 496) & 0x2000) != 0 )
    return 0LL;
  v5 = 0;
  v6 = *(_QWORD *)(a2 + 184);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v6 + 720));
  if ( (*(_DWORD *)(a2 + 496) & 0x2000) == 0 )
  {
    v7 = *(__int64 *)(a2 + 560) >> *(_BYTE *)(v6 + 488);
    if ( *(_QWORD *)(a2 + 560) && v7 + *(_QWORD *)(v6 + 328) > *(_QWORD *)(v6 + 304) )
    {
      NtfsAllocateDiskFullContext(a1, v7 << *(_BYTE *)(v6 + 488));
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000007F, 0x11E7Cu);
      v5 = -1073741697;
    }
    else
    {
      v8 = v7 + *(_QWORD *)(v6 + 328);
      *(_QWORD *)(v6 + 328) = v8;
      if ( v8 > *(_QWORD *)(v6 + 8384) )
        *(_QWORD *)(v6 + 8384) = v8;
      v9 = *(_QWORD *)(v6 + 304) - *(_QWORD *)(v6 + 6432) - (v8 >> 8) - v8;
      if ( v9 <= 0 )
        v9 = 0LL;
      do
      {
        v10 = *(_QWORD *)(v6 + 8408);
        v11 = v10;
        if ( v9 < v10 )
          v11 = _InterlockedCompareExchange64((volatile signed __int64 *)(v6 + 8408), v9, v10);
      }
      while ( v11 != v10 );
      do
      {
        v12 = *(_QWORD *)(v6 + 8416);
        v13 = v12;
        if ( v9 > v12 )
          v13 = _InterlockedCompareExchange64((volatile signed __int64 *)(v6 + 8416), v9, v12);
      }
      while ( v13 != v12 );
      *(_DWORD *)(a2 + 496) |= 0x2000u;
      v5 = 0;
    }
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v6 + 720));
  return v5;
}
