/*
 * XREFs of NtfsWaitForRepair @ 0x1C005C238
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsWaitForRepair(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rdx
  unsigned int v7; // ebx
  unsigned int v8; // r8d
  __int16 *v9; // rax
  __int16 v10; // r14
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rbx
  __int64 v14; // r9
  volatile signed __int32 *v15; // r14
  struct _KEVENT *v16; // r15
  KSPIN_LOCK *v17; // r12
  KIRQL v18; // al
  int v19; // ecx
  __int64 v20; // r9
  __int64 v22; // [rsp+40h] [rbp-58h] BYREF
  __int64 v23; // [rsp+48h] [rbp-50h] BYREF
  _QWORD v24[9]; // [rsp+50h] [rbp-48h] BYREF
  KIRQL NewIrql; // [rsp+A8h] [rbp+10h]
  signed int v26; // [rsp+B0h] [rbp+18h]
  __int64 v27; // [rsp+B8h] [rbp+20h] BYREF

  v27 = 0LL;
  v23 = 0LL;
  v22 = 0LL;
  v6 = *(_QWORD *)(a2 + 184);
  if ( *(_DWORD *)(v6 + 16) >= 2u )
  {
    v9 = *(__int16 **)(a2 + 24);
    if ( v9 )
    {
      v10 = *v9;
      if ( (unsigned int)NtfsDecodeFileObject(
                           a1,
                           *(_QWORD *)(v6 + 48),
                           (__int64)&v27,
                           v24,
                           (__int64)&v23,
                           (__int64)&v22,
                           0) == 1 )
      {
        v7 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E0F34u);
        LOBYTE(v12) = 1;
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v12, 0);
        if ( NtfsStatusDebugFlags )
        {
          v8 = 3018550;
          goto LABEL_37;
        }
      }
      else
      {
        LOBYTE(v11) = 1;
        v13 = v27;
        NtfsAcquireSharedVcb(a1, v27, v11);
        if ( (*(_DWORD *)(v13 + 4) & 1) != 0 )
        {
          if ( v10 )
          {
            v15 = (volatile signed __int32 *)(v13 + 5656);
            v16 = (struct _KEVENT *)(v13 + 5664);
          }
          else
          {
            v15 = (volatile signed __int32 *)(v13 + 5688);
            v16 = (struct _KEVENT *)(v13 + 5696);
          }
          v26 = 0;
          v17 = (KSPIN_LOCK *)(v13 + 5600);
          v18 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v13 + 5600));
          NewIrql = v18;
          v19 = *(_DWORD *)(v13 + 5628);
          if ( (v19 & 1) != 0 || *(_DWORD *)(v13 + 5624) )
          {
            _InterlockedIncrement(v15);
            KeClearEvent(v16);
            KeReleaseSpinLock((PKSPIN_LOCK)(v13 + 5600), NewIrql);
            KeSetEvent((PRKEVENT)(v27 + 5632), 0, 0);
            KeWaitForSingleObject(v16, Executive, 0, 0, 0LL);
            _InterlockedDecrement(v15);
            v13 = v27;
          }
          else
          {
            if ( (v19 & 2) == 0 || (dword_1C00A41D0 & 0x4000) != 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC0000800, 0x2E0F99u);
              v26 = -1073739776;
              v13 = v27;
              v18 = NewIrql;
            }
            KeReleaseSpinLock(v17, v18);
          }
          ExReleaseResourceLite((PERESOURCE)(v13 + 2160));
          if ( NtfsStatusDebugFlags && v26 )
            NtfsStatusTraceAndDebugInternal(a1, v26, 0x2E0FA5u);
          v7 = v26;
          LOBYTE(v20) = 1;
          NtfsExtendedCompleteRequestInternal(a1, a2, v26, v20, v26 >= 0);
        }
        else
        {
          ExReleaseResourceLite((PERESOURCE)(v13 + 2160));
          v7 = -1073741202;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x2E0F46u);
          LOBYTE(v14) = 1;
          NtfsExtendedCompleteRequestInternal(a1, a2, -1073741202, v14, 0);
          if ( NtfsStatusDebugFlags )
          {
            v8 = 3018567;
            goto LABEL_37;
          }
        }
      }
    }
    else
    {
      v7 = -1073741592;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000E8, 0x2E0F27u);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741592, a4, 0);
      if ( NtfsStatusDebugFlags )
      {
        v8 = 3018536;
        goto LABEL_37;
      }
    }
  }
  else
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E0F1Du);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
    if ( NtfsStatusDebugFlags )
    {
      v8 = 3018526;
LABEL_37:
      NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
    }
  }
  return v7;
}
