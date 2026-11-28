/*
 * XREFs of NtfsSendFileTypeNotification @ 0x1C0166FF8
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsPreloadAllocationInternal @ 0x1C01432D8 (NtfsPreloadAllocationInternal.c)
 *     NtfsTagFileForStorageNotification @ 0x1C01674C8 (NtfsTagFileForStorageNotification.c)
 */

__int64 __fastcall NtfsSendFileTypeNotification(_QWORD *a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // r9
  __int64 v6; // r14
  _OWORD *PoolWithTag; // r12
  __int64 *v8; // rbx
  int v9; // r9d
  unsigned int v10; // r8d
  char v12; // [rsp+40h] [rbp-58h]
  int v13; // [rsp+44h] [rbp-54h]
  PVOID P; // [rsp+50h] [rbp-48h]
  _QWORD v15[8]; // [rsp+58h] [rbp-40h] BYREF
  __int64 *v16; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v17; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v18; // [rsp+B8h] [rbp+20h] BYREF

  v15[0] = 0LL;
  v17 = 0LL;
  v16 = 0LL;
  v18 = 0LL;
  P = 0LL;
  v12 = 0;
  if ( !*(_BYTE *)(a2 + 64) )
  {
    v4 = *(_QWORD *)(a2 + 184);
    if ( (unsigned int)NtfsDecodeFileObject(
                         (int)a1,
                         *(_QWORD *)(v4 + 48),
                         (__int64)v15,
                         &v17,
                         (__int64)&v16,
                         (__int64)&v18,
                         1) == 2
      && (*(_DWORD *)(v17 + 4) & 4) != 0 )
    {
      if ( v18 && (*(_DWORD *)(v18 + 4) & 0x2000) != 0 )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_43;
        v10 = 1207842;
      }
      else
      {
        if ( *(_DWORD *)(v4 + 16) < 0x18u || *(_DWORD *)(v4 + 8) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x126E2Du);
          v13 = -1073741789;
          goto LABEL_19;
        }
        v6 = *(_QWORD *)(a2 + 24);
        if ( (*(_BYTE *)v6 & 3) != 3 )
        {
          if ( *(_DWORD *)(v6 + 4) == 1 )
          {
            if ( (*(_DWORD *)v6 & 2) != 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BB, 0x126E53u);
              v13 = -1073741637;
            }
            else
            {
              PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x10uLL, 0x6646744Eu);
              P = PoolWithTag;
              *PoolWithTag = *(_OWORD *)(v6 + 8);
              v8 = v16;
              NtfsAcquireExclusiveScbEx(a1, (__int64)v16, 0);
              v12 = 1;
              if ( !v8[76] )
              {
                v8[76] = (__int64)PoolWithTag;
                NtfsPreloadAllocationInternal(
                  (__int64)a1,
                  (__int64)v8,
                  0,
                  0LL,
                  (v8[3] + *(unsigned int *)(v8[23] + 480)) >> *(_BYTE *)(v8[23] + 488),
                  0LL);
                v9 = (*(_DWORD *)v6 & 1) != 0;
                if ( (*(_DWORD *)v6 & 2) != 0 )
                  v9 |= 2u;
                v13 = NtfsTagFileForStorageNotification((_DWORD)a1, a2, (_DWORD)v8, v9, v8[3]);
                if ( v13 < 0 )
                {
                  if ( NtfsStatusDebugFlags
                    && (unsigned int)v13 < 0xFFFFFFED
                    && v13 != -1073741802
                    && v13 != -1073741807
                    && (unsigned int)(v13 + 2147483643) > 1
                    && v13 != -1073741608 )
                  {
                    NtfsStatusTraceAndDebugInternal((__int64)a1, v13, 0x126EB0u);
                  }
                  NtfsRaiseStatusInternal((__int64)a1, v13, 0, 0, 1207984LL);
                }
                P = 0LL;
                goto LABEL_44;
              }
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC00001A4, 0x126E80u);
              v13 = -1073741404;
            }
LABEL_19:
            v8 = v16;
LABEL_44:
            if ( P )
            {
              if ( !v12 )
              {
                NtfsAcquireExclusiveScbEx(a1, (__int64)v8, 0);
                v12 = 1;
              }
              if ( (PVOID)v8[76] == P )
                v8[76] = 0LL;
            }
            if ( v12 )
              NtfsReleaseFcbEx((__int64)a1, v8[22], 0);
            if ( P )
              ExFreePoolWithTag(P, 0);
            if ( NtfsStatusDebugFlags
              && v13
              && v13 != 294
              && (unsigned int)(v13 - 298) > 1
              && (unsigned int)(v13 + 2147483643) > 1
              && v13 != 259 )
            {
              NtfsStatusTraceAndDebugInternal((__int64)a1, v13, 0x126EE7u);
            }
            LOBYTE(v5) = 1;
            NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v13, v5, v13 >= 0);
            if ( NtfsStatusDebugFlags
              && v13
              && v13 != 294
              && (unsigned int)(v13 - 298) > 1
              && (unsigned int)(v13 + 2147483643) > 1
              && v13 != 259 )
            {
              NtfsStatusTraceAndDebugInternal(0LL, v13, 0x126EE8u);
            }
            return (unsigned int)v13;
          }
          if ( NtfsStatusDebugFlags )
          {
            v10 = 1207876;
            goto LABEL_42;
          }
LABEL_43:
          v13 = -1073741811;
          goto LABEL_19;
        }
        if ( !NtfsStatusDebugFlags )
          goto LABEL_43;
        v10 = 1207866;
      }
LABEL_42:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v10);
      goto LABEL_43;
    }
    if ( NtfsStatusDebugFlags )
    {
      v10 = 1207830;
      goto LABEL_42;
    }
    goto LABEL_43;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0x126DF9u);
  NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, 1LL, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x126DFAu);
  return 3221225485LL;
}
