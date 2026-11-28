/*
 * XREFs of NtfsSendFileTypeNotification @ 0x1C0176238
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00F51A4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F6998 (NtfsPreloadAllocationInternal.c)
 *     NtfsTagFileForStorageNotification @ 0x1C0176710 (NtfsTagFileForStorageNotification.c)
 */

__int64 __fastcall NtfsSendFileTypeNotification(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rbx
  __int64 v7; // r9
  __int64 v8; // r14
  _OWORD *PoolWithTag; // r15
  _QWORD *v10; // rbx
  __int64 v11; // r9
  unsigned int v12; // r8d
  char v14; // [rsp+40h] [rbp-58h]
  int v15; // [rsp+44h] [rbp-54h]
  PVOID P; // [rsp+50h] [rbp-48h]
  _QWORD v17[8]; // [rsp+58h] [rbp-40h] BYREF
  _QWORD *v18; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v19; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v20; // [rsp+B8h] [rbp+20h] BYREF

  v17[0] = 0LL;
  v19 = 0LL;
  v18 = 0LL;
  v20 = 0LL;
  P = 0LL;
  v14 = 0;
  if ( !*(_BYTE *)(a2 + 64) )
  {
    v6 = *(_QWORD *)(a2 + 184);
    if ( (unsigned int)NtfsDecodeFileObject(
                         a1,
                         *(_QWORD *)(v6 + 48),
                         (__int64)v17,
                         &v19,
                         (__int64)&v18,
                         (__int64)&v20,
                         1) == 2
      && (*(_DWORD *)(v19 + 4) & 4) != 0 )
    {
      if ( v20 && (*(_DWORD *)(v20 + 4) & 0x2000) != 0 )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_43;
        v12 = 1207752;
      }
      else
      {
        if ( *(_DWORD *)(v6 + 16) < 0x18u || *(_DWORD *)(v6 + 8) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x126DD3u);
          v15 = -1073741789;
          goto LABEL_19;
        }
        v8 = *(_QWORD *)(a2 + 24);
        if ( (*(_BYTE *)v8 & 3) != 3 )
        {
          if ( *(_DWORD *)(v8 + 4) == 1 )
          {
            if ( (*(_DWORD *)v8 & 2) != 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BB, 0x126DF9u);
              v15 = -1073741637;
            }
            else
            {
              PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x10uLL, 0x6646744Eu);
              P = PoolWithTag;
              *PoolWithTag = *(_OWORD *)(v8 + 8);
              v10 = v18;
              NtfsAcquireExclusiveScbEx(a1, (__int64)v18, 0);
              v14 = 1;
              if ( !v10[76] )
              {
                v10[76] = PoolWithTag;
                NtfsPreloadAllocationInternal(
                  a1,
                  (__int64)v10,
                  0,
                  0LL,
                  (__int64)(v10[3] + *(unsigned int *)(v10[23] + 480LL)) >> *(_BYTE *)(v10[23] + 488LL),
                  0LL);
                v11 = (*(_DWORD *)v8 & 1) != 0;
                if ( (*(_DWORD *)v8 & 2) != 0 )
                  v11 = (unsigned int)v11 | 2;
                v15 = NtfsTagFileForStorageNotification(a1, a2, v10, v11, v10[3]);
                if ( v15 < 0 )
                {
                  if ( NtfsStatusDebugFlags
                    && (unsigned int)v15 < 0xFFFFFFED
                    && v15 != -1073741802
                    && v15 != -1073741807
                    && (unsigned int)(v15 + 2147483643) > 1
                    && v15 != -1073741608 )
                  {
                    NtfsStatusTraceAndDebugInternal(a1, v15, 0x126E56u);
                  }
                  NtfsRaiseStatusInternal(a1, v15, 0, 0, 1207894LL);
                }
                P = 0LL;
                goto LABEL_44;
              }
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC00001A4, 0x126E26u);
              v15 = -1073741404;
            }
LABEL_19:
            v10 = v18;
LABEL_44:
            if ( P )
            {
              if ( !v14 )
              {
                NtfsAcquireExclusiveScbEx(a1, (__int64)v10, 0);
                v14 = 1;
              }
              if ( (PVOID)v10[76] == P )
                v10[76] = 0LL;
            }
            if ( v14 )
              NtfsReleaseFcbEx(a1, v10[22], 0);
            if ( P )
              ExFreePoolWithTag(P, 0);
            if ( NtfsStatusDebugFlags
              && v15
              && v15 != 294
              && (unsigned int)(v15 - 298) > 1
              && (unsigned int)(v15 + 2147483643) > 1
              && v15 != 259 )
            {
              NtfsStatusTraceAndDebugInternal(a1, v15, 0x126E8Du);
            }
            LOBYTE(v7) = a2 != 0;
            NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v15, v7, v15 >= 0);
            if ( NtfsStatusDebugFlags
              && v15
              && v15 != 294
              && (unsigned int)(v15 - 298) > 1
              && (unsigned int)(v15 + 2147483643) > 1
              && v15 != 259 )
            {
              NtfsStatusTraceAndDebugInternal(0LL, v15, 0x126E8Eu);
            }
            return (unsigned int)v15;
          }
          if ( NtfsStatusDebugFlags )
          {
            v12 = 1207786;
            goto LABEL_42;
          }
LABEL_43:
          v15 = -1073741811;
          goto LABEL_19;
        }
        if ( !NtfsStatusDebugFlags )
          goto LABEL_43;
        v12 = 1207776;
      }
LABEL_42:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v12);
      goto LABEL_43;
    }
    if ( NtfsStatusDebugFlags )
    {
      v12 = 1207740;
      goto LABEL_42;
    }
    goto LABEL_43;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x126D9Fu);
  LOBYTE(a4) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, a4, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x126DA0u);
  return 3221225485LL;
}
