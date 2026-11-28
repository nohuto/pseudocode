/*
 * XREFs of NtfsRepairQuotaIndex @ 0x1C024B8B0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsExceptionFilter @ 0x1C00063F0 (NtfsExceptionFilter.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsLogEvent @ 0x1C0067E28 (NtfsLogEvent.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C015EDEC (NtfsAcquireExclusiveVcb.c)
 *     NtfsIterateMft @ 0x1C01D1D62 (NtfsIterateMft.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C0248944 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteUnusedIds @ 0x1C0249704 (NtfsDeleteUnusedIds.c)
 *     NtfsSaveQuotaFlagsSafe @ 0x1C024C4EC (NtfsSaveQuotaFlagsSafe.c)
 *     NtfsVerifyOwnerIndex @ 0x1C024CFBC (NtfsVerifyOwnerIndex.c)
 */

void __fastcall NtfsRepairQuotaIndex(__int64 a1)
{
  __int64 v2; // rdi
  int v3; // r15d
  int v4; // edx
  int v5; // ebx
  int v6; // r12d
  int v7; // ecx
  unsigned int v8; // ecx
  unsigned int v9; // edx
  __int64 v10; // rcx
  struct _FAST_MUTEX *v11; // rbx
  _QWORD *v12; // rbx
  signed int v13; // eax
  int v14; // eax
  __int64 v15; // rcx
  int v16; // eax
  int v17; // ecx
  unsigned int v18; // eax
  unsigned int v19; // [rsp+34h] [rbp-44h]
  int v20; // [rsp+34h] [rbp-44h]
  int v21; // [rsp+34h] [rbp-44h]
  unsigned int v22; // [rsp+34h] [rbp-44h]
  unsigned int v23; // [rsp+38h] [rbp-40h]
  int v24; // [rsp+90h] [rbp+18h]

  v2 = *(_QWORD *)(a1 + 96);
  v24 = 0;
  v23 = 0;
  if ( (*(_DWORD *)(v2 + 4) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x2A0F42u);
    NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 2756418LL);
  }
  NtfsAcquireExclusiveVcb(a1, v2, 1);
  if ( (*(_DWORD *)(v2 + 4) & 0x8000823) != 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x2A0F4Eu);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 2756430LL);
  }
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v2 + 4608));
  v3 = 0;
  v19 = 0;
  v4 = *(_DWORD *)(v2 + 4488);
  if ( (v4 & 0x40) != 0 )
  {
    v7 = *(_DWORD *)(v2 + 4484);
    v6 = v7 & 0x700;
    if ( v6 == 256 )
    {
      v8 = v7 & 0xFFFFF8FF;
      *(_DWORD *)(v2 + 4484) = v8;
      if ( (v4 & 0xE00) == 0x800 )
      {
        *(_DWORD *)(v2 + 4484) = v8 | 0x500;
        v6 = 1280;
        *(_QWORD *)(a1 + 200) = *(unsigned int *)(v2 + 4496);
      }
      else
      {
        *(_DWORD *)(v2 + 4484) = v8 | 0x1200;
        v9 = v4 & 0xFFFFFFEF;
        *(_DWORD *)(v2 + 4488) = v9;
        *(_DWORD *)(v2 + 4488) = v9 | 0x200;
        v6 = 512;
      }
      v24 = v6;
      *(_QWORD *)(v2 + 4664) = 5LL;
      NtfsLogEvent(a1, 0LL, 0, 0, 1074004006, 0);
    }
    else
    {
      v24 = v7 & 0x700;
    }
    v5 = -1073741811;
  }
  else
  {
    v5 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x2A0F5Du);
    v3 = -1073741811;
    v19 = -1073741811;
    v6 = 0;
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v2 + 4608));
  NtfsReleaseVcb(v10, v2);
  if ( (*(_DWORD *)(v2 + 4484) & 0x1000) != 0 )
    NtfsSaveQuotaFlagsSafe(a1);
  if ( v3 < 0 )
  {
    if ( NtfsStatusDebugFlags && v19 + 2147483643 > 1 )
      NtfsStatusTraceAndDebugInternal(a1, v19, 0x2A0FABu);
    NtfsRaiseStatusInternal(a1, v19, 0, 0, 2756523LL);
  }
  switch ( v6 )
  {
    case 512:
      v13 = NtfsIterateMft(
              a1,
              v2,
              (_QWORD *)(v2 + 4664),
              0,
              (__int64 (__fastcall *)(__int64, __int64, __int64))NtfsClearPerFileQuota,
              0LL);
      if ( v13 == -1073741807 )
        v13 = 0;
      v20 = v13;
      if ( v13 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v13 < 0xFFFFFFED
          && v13 != -1073741802
          && (unsigned int)(v13 + 2147483643) > 1
          && v13 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v13, 0x2A0FC7u);
        }
        NtfsRaiseStatusInternal(a1, v20, 0, 0, 2756551LL);
      }
      goto LABEL_49;
    case 768:
      goto LABEL_50;
    case 1024:
      while ( 1 )
      {
        v21 = NtfsVerifyOwnerIndex(a1);
        if ( v21 >= 0 )
          break;
        if ( v23 >= 2 )
        {
          if ( NtfsStatusDebugFlags
            && (unsigned int)v21 < 0xFFFFFFED
            && v21 != -1073741802
            && v21 != -1073741807
            && (unsigned int)(v21 + 2147483643) > 1
            && v21 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(a1, v21, 0x2A1014u);
          }
          NtfsRaiseStatusInternal(a1, v21, 0, 0, 2756628LL);
        }
        ++v23;
LABEL_49:
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v2 + 4608));
        *(_DWORD *)(v2 + 4484) &= 0xFFFFF8FF;
        *(_DWORD *)(v2 + 4484) |= 0x300u;
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v2 + 4608));
        *(_DWORD *)(v2 + 4664) = 256;
LABEL_50:
        NtfsClearAndVerifyQuotaIndex((_DWORD *)a1, v2);
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v2 + 4608));
        *(_DWORD *)(v2 + 4484) &= 0xFFFFF8FF;
        *(_DWORD *)(v2 + 4484) |= 0x400u;
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v2 + 4608));
      }
      NtfsAcquireExclusiveVcb(a1, v2, 1);
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v2 + 4608));
      *(_DWORD *)(v2 + 4484) &= 0xFFFFF8FF;
      *(_DWORD *)(v2 + 4484) |= 0x1500u;
      v14 = *(_DWORD *)(v2 + 4488);
      if ( (v14 & 0x40) != 0 )
      {
        *(_DWORD *)(v2 + 4488) = v14 | 0x10;
        v5 = 0;
        v22 = 0;
      }
      else
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x2A1030u);
        v22 = -1073741811;
        v6 = v24;
      }
      *(_QWORD *)(a1 + 200) = *(unsigned int *)(v2 + 4496);
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v2 + 4608));
      NtfsReleaseVcb(v15, v2);
      if ( (*(_DWORD *)(v2 + 4484) & 0x1000) != 0 )
        NtfsSaveQuotaFlagsSafe(a1);
      if ( v5 < 0 )
      {
        if ( NtfsStatusDebugFlags && v22 + 2147483643 > 1 )
          NtfsStatusTraceAndDebugInternal(a1, v22, 0x2A1046u);
        NtfsRaiseStatusInternal(a1, v22, 0, 0, 2756678LL);
      }
      *(_DWORD *)(v2 + 4668) = 0;
      v12 = (_QWORD *)(v2 + 4664);
      *(_DWORD *)(v2 + 4664) = 5;
      break;
    case 1280:
      v12 = (_QWORD *)(v2 + 4664);
      break;
    case 1536:
      v11 = (struct _FAST_MUTEX *)(v2 + 4608);
LABEL_92:
      NtfsDeleteUnusedIds(a1, v2);
      KeAcquireGuardedMutex(v11);
      *(_DWORD *)(v2 + 4484) |= 0x1000u;
      *(_DWORD *)(v2 + 4488) &= ~0x800u;
      KeReleaseGuardedMutex(v11);
      if ( (*(_DWORD *)(v2 + 4484) & 0x1000) != 0 )
        NtfsSaveQuotaFlagsSafe(a1);
      KeAcquireGuardedMutex(v11);
      *(_DWORD *)(v2 + 4484) &= 0xFFFFF8FF;
      KeReleaseGuardedMutex(v11);
      goto LABEL_95;
    default:
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x2A10D1u);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2A10D2u);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 2756818LL);
  }
  v3 = NtfsIterateMft(a1, v2, v12, 0, (__int64 (__fastcall *)(__int64, __int64, __int64))NtfsRepairPerFileQuota, 0LL);
  if ( v3 == -1073741807 )
    v3 = 0;
  if ( v3 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v3 < 0xFFFFFFED
      && v3 != -1073741802
      && (unsigned int)(v3 + 2147483643) > 1
      && v3 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v3, 0x2A1068u);
    }
    NtfsRaiseStatusInternal(a1, v3, 0, 0, 2756712LL);
  }
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v2 + 4608));
  v16 = *(_DWORD *)(v2 + 4484) | 0x1000;
  *(_DWORD *)(v2 + 4484) = v16;
  v17 = *(_DWORD *)(v2 + 4488);
  if ( (v17 & 0x800) != 0 )
  {
    v18 = v16 & 0xFFFFF8FF;
    *(_DWORD *)(v2 + 4484) = v18;
    *(_DWORD *)(v2 + 4484) = v18 | 0x600;
    v6 = 1536;
    *(_DWORD *)v12 = 256;
  }
  *(_DWORD *)(v2 + 4488) = v17 & 0xFFFFF9FF;
  v11 = (struct _FAST_MUTEX *)(v2 + 4608);
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v2 + 4608));
  if ( (*(_DWORD *)(v2 + 4484) & 0x1000) != 0 )
    NtfsSaveQuotaFlagsSafe(a1);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v2 + 4608));
  if ( (*(_DWORD *)(v2 + 4484) & 0x600) != 0x600 )
    *(_DWORD *)(v2 + 4484) &= 0xFFFFF8FF;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v2 + 4608));
  if ( v6 == 1536 )
    goto LABEL_92;
LABEL_95:
  NtfsLogEvent(a1, 0LL, 0, 0, 1074004007, v3);
}
