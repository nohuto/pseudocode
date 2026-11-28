/*
 * XREFs of NtfsRepairQuotaIndex @ 0x1C0254910
 * Callers:
 *     <none>
 * Callees:
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExceptionFilter @ 0x1C0022EF8 (NtfsExceptionFilter.c)
 *     NtfsLogEvent @ 0x1C006B070 (NtfsLogEvent.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C016E38C (NtfsAcquireExclusiveVcb.c)
 *     NtfsIterateMft @ 0x1C01DEF0E (NtfsIterateMft.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C0251DD4 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteUnusedIds @ 0x1C0252BC0 (NtfsDeleteUnusedIds.c)
 *     NtfsSaveQuotaFlagsSafe @ 0x1C0255554 (NtfsSaveQuotaFlagsSafe.c)
 *     NtfsVerifyOwnerIndex @ 0x1C02560AC (NtfsVerifyOwnerIndex.c)
 */

void __fastcall NtfsRepairQuotaIndex(__int64 a1)
{
  __int64 v2; // rsi
  int v3; // r12d
  int v4; // edx
  int v5; // r15d
  _DWORD *v6; // r14
  int v7; // r13d
  int v8; // ecx
  unsigned int v9; // ecx
  unsigned int v10; // edx
  _QWORD *v11; // rax
  struct _FAST_MUTEX *i; // r12
  signed int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // ecx
  unsigned int v17; // eax
  unsigned int v18; // [rsp+34h] [rbp-54h]
  int v19; // [rsp+34h] [rbp-54h]
  int v20; // [rsp+34h] [rbp-54h]
  unsigned int v21; // [rsp+34h] [rbp-54h]
  unsigned int v22; // [rsp+38h] [rbp-50h]
  int v23; // [rsp+A0h] [rbp+18h]

  v2 = *(_QWORD *)(a1 + 96);
  v23 = 0;
  v22 = 0;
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
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v2 + 4624));
  v3 = 0;
  v18 = 0;
  v4 = *(_DWORD *)(v2 + 4504);
  if ( (v4 & 0x40) != 0 )
  {
    v6 = (_DWORD *)(v2 + 4500);
    v8 = *(_DWORD *)(v2 + 4500);
    v7 = v8 & 0x700;
    if ( v7 == 256 )
    {
      v9 = v8 & 0xFFFFF8FF;
      *v6 = v9;
      if ( (v4 & 0xE00) == 0x800 )
      {
        *v6 = v9 | 0x500;
        v7 = 1280;
        *(_QWORD *)(a1 + 200) = *(unsigned int *)(v2 + 4512);
      }
      else
      {
        *v6 = v9 | 0x1200;
        v10 = v4 & 0xFFFFFFEF;
        *(_DWORD *)(v2 + 4504) = v10;
        *(_DWORD *)(v2 + 4504) = v10 | 0x200;
        v7 = 512;
      }
      v23 = v7;
      *(_QWORD *)(v2 + 4680) = 5LL;
      NtfsLogEvent(a1, 0LL, 0, 0, 1074004006, 0);
    }
    else
    {
      v23 = v8 & 0x700;
    }
    v5 = -1073741811;
  }
  else
  {
    v5 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x2A0F5Du);
    v3 = -1073741811;
    v18 = -1073741811;
    v6 = (_DWORD *)(v2 + 4500);
    v7 = 0;
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v2 + 4624));
  NtfsReleaseVcb(a1, v2);
  if ( (*v6 & 0x1000) != 0 )
    NtfsSaveQuotaFlagsSafe(a1);
  if ( v3 < 0 )
  {
    if ( NtfsStatusDebugFlags && v18 + 2147483643 > 1 )
      NtfsStatusTraceAndDebugInternal(a1, v18, 0x2A0FABu);
    NtfsRaiseStatusInternal(a1, v18, 0, 0, 2756523LL);
  }
  switch ( v7 )
  {
    case 512:
      v13 = NtfsIterateMft(
              a1,
              v2,
              (_QWORD *)(v2 + 4680),
              0,
              (__int64 (__fastcall *)(__int64, __int64, __int64))NtfsClearPerFileQuota,
              0LL);
      if ( v13 == -1073741807 )
        v13 = 0;
      v19 = v13;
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
        NtfsRaiseStatusInternal(a1, v19, 0, 0, 2756551LL);
      }
      i = (struct _FAST_MUTEX *)(v2 + 4624);
      goto LABEL_51;
    case 768:
      i = (struct _FAST_MUTEX *)(v2 + 4624);
      goto LABEL_52;
    case 1024:
      for ( i = (struct _FAST_MUTEX *)(v2 + 4624); ; KeReleaseGuardedMutex(i) )
      {
        v20 = NtfsVerifyOwnerIndex(a1);
        if ( v20 >= 0 )
          break;
        if ( v22 >= 2 )
        {
          if ( NtfsStatusDebugFlags
            && (unsigned int)v20 < 0xFFFFFFED
            && v20 != -1073741802
            && v20 != -1073741807
            && (unsigned int)(v20 + 2147483643) > 1
            && v20 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(a1, v20, 0x2A1014u);
          }
          NtfsRaiseStatusInternal(a1, v20, 0, 0, 2756628LL);
        }
        ++v22;
LABEL_51:
        KeAcquireGuardedMutex(i);
        *v6 &= 0xFFFFF8FF;
        *v6 |= 0x300u;
        KeReleaseGuardedMutex(i);
        *(_DWORD *)(v2 + 4680) = 256;
LABEL_52:
        NtfsClearAndVerifyQuotaIndex((_DWORD *)a1, v2);
        KeAcquireGuardedMutex(i);
        *v6 &= 0xFFFFF8FF;
        *v6 |= 0x400u;
      }
      NtfsAcquireExclusiveVcb(a1, v2, 1);
      KeAcquireGuardedMutex(i);
      *v6 &= 0xFFFFF8FF;
      *v6 |= 0x1500u;
      v14 = *(_DWORD *)(v2 + 4504);
      if ( (v14 & 0x40) != 0 )
      {
        *(_DWORD *)(v2 + 4504) = v14 | 0x10;
        v5 = 0;
        v21 = 0;
      }
      else
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x2A1030u);
        v21 = -1073741811;
        v7 = v23;
      }
      *(_QWORD *)(a1 + 200) = *(unsigned int *)(v2 + 4512);
      KeReleaseGuardedMutex(i);
      NtfsReleaseVcb(a1, v2);
      if ( (*v6 & 0x1000) != 0 )
        NtfsSaveQuotaFlagsSafe(a1);
      if ( v5 < 0 )
      {
        if ( NtfsStatusDebugFlags && v21 + 2147483643 > 1 )
          NtfsStatusTraceAndDebugInternal(a1, v21, 0x2A1046u);
        NtfsRaiseStatusInternal(a1, v21, 0, 0, 2756678LL);
      }
      *(_DWORD *)(v2 + 4684) = 0;
      v11 = (_QWORD *)(v2 + 4680);
      *(_DWORD *)(v2 + 4680) = 5;
      break;
    case 1280:
      v11 = (_QWORD *)(v2 + 4680);
      break;
    case 1536:
LABEL_94:
      NtfsDeleteUnusedIds(a1, v2);
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v2 + 4624));
      *v6 |= 0x1000u;
      *(_DWORD *)(v2 + 4504) &= ~0x800u;
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v2 + 4624));
      if ( (*v6 & 0x1000) != 0 )
        NtfsSaveQuotaFlagsSafe(a1);
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v2 + 4624));
      *v6 &= 0xFFFFF8FF;
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v2 + 4624));
      goto LABEL_97;
    default:
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x2A10D1u);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2A10D2u);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 2756818LL);
  }
  v3 = NtfsIterateMft(a1, v2, v11, 0, (__int64 (__fastcall *)(__int64, __int64, __int64))NtfsRepairPerFileQuota, 0LL);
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
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v2 + 4624));
  v15 = *v6 | 0x1000;
  *v6 = v15;
  v16 = *(_DWORD *)(v2 + 4504);
  if ( (v16 & 0x800) != 0 )
  {
    v17 = v15 & 0xFFFFF8FF;
    *v6 = v17;
    *v6 = v17 | 0x600;
    v7 = 1536;
    *(_DWORD *)(v2 + 4680) = 256;
  }
  *(_DWORD *)(v2 + 4504) = v16 & 0xFFFFF9FF;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v2 + 4624));
  if ( (*v6 & 0x1000) != 0 )
    NtfsSaveQuotaFlagsSafe(a1);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v2 + 4624));
  if ( (*v6 & 0x600) != 0x600 )
    *v6 &= 0xFFFFF8FF;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v2 + 4624));
  if ( v7 == 1536 )
    goto LABEL_94;
LABEL_97:
  NtfsLogEvent(a1, 0LL, 0, 0, 1074004007, v3);
}
