/*
 * XREFs of USBCaptureBytePosition
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     USBHwGetClockRatio
 *     WPP_RECORDER_AND_TRACE_SF_ii
 */

__int64 __fastcall USBCaptureBytePosition(struct _KSPIN *a1, LARGE_INTEGER *a2)
{
  LARGE_INTEGER Context; // rdi
  LARGE_INTEGER v4; // r15
  __int64 v5; // r13
  KSPIN_LOCK *v6; // rsi
  NTSTATUS AvailableByteCount; // r14d
  KIRQL v8; // al
  KIRQL v9; // bp
  KIRQL v10; // al
  LARGE_INTEGER v11; // rax
  __int64 v12; // rax
  __int64 v13; // rcx
  LARGE_INTEGER v14; // r8
  __int64 LowPart; // rdx
  __int64 v16; // rcx
  __int64 v17; // r13
  unsigned __int64 v18; // r12
  LARGE_INTEGER v19; // rax
  unsigned __int64 v20; // r10
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // r15
  char v23; // dl
  char v24; // r8
  LARGE_INTEGER v25; // rax
  LARGE_INTEGER *v26; // rdi
  LARGE_INTEGER v28; // rcx
  __int64 v29; // [rsp+20h] [rbp-78h]
  __int64 v30; // [rsp+28h] [rbp-70h]
  __int128 v31; // [rsp+50h] [rbp-48h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+A0h] [rbp+8h] BYREF
  LONG v33; // [rsp+A8h] [rbp+10h] BYREF
  LONG v34; // [rsp+B0h] [rbp+18h] BYREF

  Context = (LARGE_INTEGER)a1->Context;
  PerformanceFrequency.QuadPart = 0LL;
  v4.QuadPart = 0LL;
  v5 = *(_QWORD *)(Context.QuadPart + 152);
  v34 = 0;
  v33 = 0;
  v31 = 0LL;
  v6 = (KSPIN_LOCK *)(Context.QuadPart + 112);
  AvailableByteCount = KsPinGetAvailableByteCount(a1, &v34, &v33);
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(Context.QuadPart + 112));
  v9 = v8;
  if ( !*(_BYTE *)(v5 + 12) )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(Context.QuadPart + 112), v8);
    USBHwGetClockRatio(Context, &v31, &PerformanceFrequency);
    v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(Context.QuadPart + 112));
    v4 = PerformanceFrequency;
    v9 = v10;
  }
  a2[1] = KeQueryPerformanceCounter(a2);
  v11 = *(LARGE_INTEGER *)(Context.QuadPart + 80);
  a2[3] = v11;
  a2[2] = v11;
  if ( *(_BYTE *)(Context.QuadPart + 45) )
  {
    v12 = *(_QWORD *)(Context.QuadPart + 16);
    PerformanceFrequency.LowPart = 0;
    v13 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 16) + 72LL) + 56LL);
    if ( v13 )
    {
      AvailableByteCount = (*(__int64 (__fastcall **)(_QWORD, LARGE_INTEGER *))(v13 + 40))(
                             *(_QWORD *)(v13 + 8),
                             &PerformanceFrequency);
      if ( AvailableByteCount >= 0 )
      {
        v14 = *(LARGE_INTEGER *)(Context.QuadPart + 88);
        LowPart = PerformanceFrequency.LowPart;
        a2[2] = v14;
        v16 = *(unsigned int *)(v5 + 120);
        if ( LowPart - v16 >= 0 )
        {
          v17 = *(unsigned int *)(v5 + 116);
          if ( v4.QuadPart )
          {
            if ( (unsigned int)v16 <= (unsigned int)v31 )
            {
              v18 = *((_QWORD *)&v31 + 1) - v4.QuadPart * (unsigned int)(v31 - v16);
            }
            else
            {
              v18 = *((_QWORD *)&v31 + 1) + v4.QuadPart * (unsigned int)(v16 - v31);
            }
            PerformanceFrequency.QuadPart = 0LL;
            v19 = KeQueryPerformanceCounter(&PerformanceFrequency);
            v20 = ((10000000 * HIDWORD(v19.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                + (10000000LL * v19.LowPart
                 + ((10000000 * HIDWORD(v19.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32))
                / PerformanceFrequency.QuadPart;
            v21 = v20;
            if ( v18 <= v20 )
            {
              v21 = v18;
            }
            v22 = (v20 - v21) * v17 / 0x989680;
            v23 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
               && WPP_GLOBAL_Control->Level >= 5u;
            v24 = *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
               && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
            if ( v23 || v24 )
            {
              WPP_RECORDER_AND_TRACE_SF_ii(
                WPP_GLOBAL_Control->Logger,
                v23,
                v24,
                WPP_GLOBAL_Control->AutoLogContext,
                v29,
                v30,
                0x1Bu,
                (GUID *)&WPP_f8dfd6848d2138a27d5dceb541a753eb_Traceguids);
            }
            a2[2].QuadPart += v22;
            v14 = a2[2];
          }
          else
          {
            v14.QuadPart += (int)v17 * ((int)LowPart - (int)v16) / 0x3E8u;
            a2[2] = v14;
          }
        }
        v25 = *(LARGE_INTEGER *)(Context.QuadPart + 96);
        if ( v25.QuadPart > (unsigned __int64)v14.QuadPart )
        {
          a2[2] = v25;
        }
      }
    }
    else
    {
      AvailableByteCount = STATUS_NOT_SUPPORTED;
    }
    v26 = (LARGE_INTEGER *)(Context.QuadPart + 96);
  }
  else
  {
    v28 = *(LARGE_INTEGER *)(Context.QuadPart + 96);
    v26 = (LARGE_INTEGER *)(Context.QuadPart + 96);
    if ( v28.QuadPart > (unsigned __int64)v11.QuadPart )
    {
      a2[2] = v28;
    }
  }
  a2[4] = KeQueryPerformanceCounter(0LL);
  *v26 = a2[2];
  KeReleaseSpinLock(v6, v9);
  return (unsigned int)AvailableByteCount;
}
