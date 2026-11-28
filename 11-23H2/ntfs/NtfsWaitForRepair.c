/*
 * XREFs of NtfsWaitForRepair @ 0x1C005E474
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00F51A4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     NtfsAcquireSharedVcb @ 0x1C01367EC (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsWaitForRepair(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rdx
  unsigned int v7; // edi
  unsigned int v8; // r8d
  __int16 *v9; // rax
  __int16 v10; // r14
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rdi
  __int64 v14; // r9
  volatile signed __int32 *v15; // r14
  struct _KEVENT *v16; // r15
  KIRQL v17; // al
  int v18; // ecx
  __int64 v19; // r9
  __int64 v21; // [rsp+40h] [rbp-58h] BYREF
  __int64 v22; // [rsp+48h] [rbp-50h] BYREF
  _QWORD v23[9]; // [rsp+50h] [rbp-48h] BYREF
  KIRQL NewIrql; // [rsp+A8h] [rbp+10h]
  signed int v25; // [rsp+B0h] [rbp+18h]
  __int64 v26; // [rsp+B8h] [rbp+20h] BYREF

  v26 = 0LL;
  v22 = 0LL;
  v21 = 0LL;
  v6 = *((_QWORD *)a2 + 23);
  if ( *(_DWORD *)(v6 + 16) >= 2u )
  {
    v9 = (__int16 *)*((_QWORD *)a2 + 3);
    if ( v9 )
    {
      v10 = *v9;
      if ( (unsigned int)NtfsDecodeFileObject(
                           a1,
                           *(_QWORD *)(v6 + 48),
                           (__int64)&v26,
                           v23,
                           (__int64)&v22,
                           (__int64)&v21,
                           0) == 1 )
      {
        v7 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E0F33u);
        LOBYTE(v12) = a2 != 0LL;
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v12, 0);
        if ( NtfsStatusDebugFlags )
        {
          v8 = 3018549;
          goto LABEL_37;
        }
      }
      else
      {
        LOBYTE(v11) = 1;
        v13 = v26;
        NtfsAcquireSharedVcb(a1, v26, v11);
        if ( (*(_DWORD *)(v13 + 4) & 1) != 0 )
        {
          if ( v10 )
          {
            v15 = (volatile signed __int32 *)(v13 + 5672);
            v16 = (struct _KEVENT *)(v13 + 5680);
          }
          else
          {
            v15 = (volatile signed __int32 *)(v13 + 5704);
            v16 = (struct _KEVENT *)(v13 + 5712);
          }
          v25 = 0;
          v17 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v13 + 5616));
          NewIrql = v17;
          v18 = *(_DWORD *)(v13 + 5644);
          if ( (v18 & 1) != 0 || *(_DWORD *)(v13 + 5640) )
          {
            _InterlockedIncrement(v15);
            KeClearEvent(v16);
            KeReleaseSpinLock((PKSPIN_LOCK)(v13 + 5616), NewIrql);
            KeSetEvent((PRKEVENT)(v26 + 5648), 0, 0);
            KeWaitForSingleObject(v16, Executive, 0, 0, 0LL);
            _InterlockedDecrement(v15);
            v13 = v26;
          }
          else
          {
            if ( (v18 & 2) == 0 || (dword_1C00A81B8 & 0x4000) != 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC0000800, 0x2E0F98u);
              v25 = -1073739776;
              v13 = v26;
              v17 = NewIrql;
            }
            KeReleaseSpinLock((PKSPIN_LOCK)(v13 + 5616), v17);
          }
          NtfsReleaseVcb(a1, v13);
          if ( NtfsStatusDebugFlags && v25 )
            NtfsStatusTraceAndDebugInternal(a1, v25, 0x2E0FA4u);
          v7 = v25;
          LOBYTE(v19) = a2 != 0LL;
          NtfsExtendedCompleteRequestInternal(a1, a2, v25, v19, v25 >= 0);
        }
        else
        {
          NtfsReleaseVcb(a1, v13);
          v7 = -1073741202;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x2E0F45u);
          LOBYTE(v14) = a2 != 0LL;
          NtfsExtendedCompleteRequestInternal(a1, a2, -1073741202, v14, 0);
          if ( NtfsStatusDebugFlags )
          {
            v8 = 3018566;
            goto LABEL_37;
          }
        }
      }
    }
    else
    {
      v7 = -1073741592;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000E8, 0x2E0F26u);
      LOBYTE(a4) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741592, a4, 0);
      if ( NtfsStatusDebugFlags )
      {
        v8 = 3018535;
        goto LABEL_37;
      }
    }
  }
  else
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E0F1Cu);
    LOBYTE(a4) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
    if ( NtfsStatusDebugFlags )
    {
      v8 = 3018525;
LABEL_37:
      NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
    }
  }
  return v7;
}
