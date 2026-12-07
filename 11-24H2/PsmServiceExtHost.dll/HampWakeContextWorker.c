/*
 * XREFs of ?HampWakeContextWorker@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HampWakeContextAcquireLockExclusive@@YAXPEAU_HAM_HOST_WAKE_CONTEXT@@@Z
 *     ?HampWakeContextCloseActivity@@YAXPEAU_HAM_HOST_WAKE_CONTEXT@@@Z
 *     ?HampWakeContextComputeNextState@@YAXPEAU_HAM_HOST_WAKE_CONTEXT@@T_HAM_HOST_WAKE_CONTEXT_EVENTS@@PEAU_HAM_HOST_WAKE_CONTEXT_WORKER_STATE@@@Z
 *     ?HampWakeContextDestroy@@YAXPEAU_HAM_HOST_WAKE_CONTEXT@@@Z
 *     ?HampWakeContextTryUpdateActivityState@@YAXPEAU_HAM_HOST_WAKE_CONTEXT@@PEAU_HAM_HOST_WAKE_CONTEXT_WORKER_STATE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CemRcObjectDereference
 */

void __fastcall HampWakeContextWorker(PTP_CALLBACK_INSTANCE Instance, char *Context, PTP_WORK Work)
{
  DWORD v3; // ebx
  _QWORD *Value; // rsi
  char v6; // bl
  _BYTE *v7; // r14
  DWORD v8; // ecx
  __int64 *v9; // rax
  __int64 v10; // rdx
  bool v11; // zf
  signed __int64 v12; // rax
  signed __int64 v13; // rtt
  DWORD v14; // ebx
  DWORD v15; // ecx
  __int64 *v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rdx
  unsigned __int64 v19; // r15
  __int128 v20; // xmm1
  __int64 v21; // xmm0_8
  unsigned __int64 v22; // rcx
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // rax
  DWORD v25; // ebp
  _QWORD *v26; // rbx
  DWORD CurrentThreadId; // eax
  DWORD v28; // ecx
  char v29; // bl
  __int64 *v30; // rax
  __int64 v31; // rcx
  DWORD v32; // ebp
  _QWORD *v33; // rbx
  __int64 *v34; // rax
  __int64 v35; // rcx
  unsigned __int64 v36; // rbx
  signed __int64 v37; // r13
  bool v38; // cc
  signed __int64 v39; // r13
  LARGE_INTEGER DueTime; // [rsp+20h] [rbp-F8h] BYREF
  __int128 v41; // [rsp+28h] [rbp-F0h] BYREF
  __int128 v42; // [rsp+38h] [rbp-E0h]
  __int64 v43; // [rsp+48h] [rbp-D0h]
  _OWORD TlsValue[8]; // [rsp+50h] [rbp-C8h] BYREF
  __int64 v45; // [rsp+D0h] [rbp-48h]

  v3 = HampLockTrackerId;
  memset(TlsValue, 0, sizeof(TlsValue));
  v43 = 0LL;
  v45 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  if ( HampLockTrackerId != -1 )
  {
    if ( TlsGetValue(HampLockTrackerId) )
    {
      NT_ASSERT("CurrentTracker == 0");
    }
    TlsSetValue(v3, TlsValue);
    v3 = HampLockTrackerId;
  }
  if ( *((_QWORD *)Context + 3) )
  {
    if ( v3 != -1 )
    {
      Value = TlsGetValue(v3);
      if ( (*(_QWORD *)TlsGetValue(v3) & 0xFFFFFFFFFFFFF800uLL) != 0 )
      {
        NT_ASSERT("!CempLockTrackerAreLocksHeldAtLevelOrHigher( TrackerId, MinDisallowedLevel)");
      }
      *Value |= 0x800uLL;
      ++Value[12];
    }
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)Context + 5);
    *((_DWORD *)Context + 12) = GetCurrentThreadId();
    *((_DWORD *)Context + 45) = GetCurrentThreadId();
    do
    {
      v6 = Context[185];
      if ( !v6 )
      {
        v7 = Context + 184;
        goto LABEL_11;
      }
      v15 = HampLockTrackerId;
      Context[185] = 0;
      if ( v15 != -1 )
      {
        v16 = (__int64 *)TlsGetValue(v15);
        v17 = *v16;
        if ( (*v16 & 0x800) == 0 )
        {
          NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
        }
        v11 = v16[12]-- == 1;
        if ( v11 )
        {
          *v16 = v17 & 0xFFFFFFFFFFFFF7FFuLL;
        }
      }
      *((_DWORD *)Context + 12) = 0;
      RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)Context + 5);
      if ( (v6 & 4) != 0 && (Context[160] & 2) != 0 )
      {
        HampWakeContextCloseActivity((struct _HAM_HOST_WAKE_CONTEXT *)Context, v18);
        *((_QWORD *)Context + 16) = 0LL;
      }
      HampWakeContextComputeNextState((__int64)Context, v6, (__int64)&v41);
      HampWakeContextTryUpdateActivityState(
        (struct _HAM_HOST_WAKE_CONTEXT *)Context,
        (struct _HAM_HOST_WAKE_CONTEXT_WORKER_STATE *)&v41);
      DueTime.QuadPart = 0LL;
      v19 = -1LL;
      v20 = v42;
      *((_OWORD *)Context + 8) = v41;
      v21 = v43;
      *((_OWORD *)Context + 9) = v20;
      *((_QWORD *)Context + 20) = v21;
      v22 = *((_QWORD *)Context + 17);
      v23 = *((_QWORD *)Context + 18);
      if ( v22 < v23 && v23 != -1LL )
      {
        v19 = *((_QWORD *)Context + 18);
      }
      v24 = *((_QWORD *)Context + 19);
      if ( v22 < v24 && v24 < v19 )
      {
        v19 = *((_QWORD *)Context + 19);
      }
      TpWaitForTimer(*((PTP_TIMER *)Context + 13), 1u);
      v25 = HampLockTrackerId;
      if ( HampLockTrackerId != -1 )
      {
        v26 = TlsGetValue(HampLockTrackerId);
        if ( (*(_QWORD *)TlsGetValue(v25) & 0xFFFFFFFFFFFFF800uLL) != 0 )
        {
          NT_ASSERT("!CempLockTrackerAreLocksHeldAtLevelOrHigher( TrackerId, MinDisallowedLevel)");
        }
        *v26 |= 0x800uLL;
        ++v26[12];
      }
      RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)Context + 5);
      CurrentThreadId = GetCurrentThreadId();
      v28 = HampLockTrackerId;
      v7 = Context + 184;
      *((_DWORD *)Context + 12) = CurrentThreadId;
      v29 = Context[184];
      Context[184] = v29 & 0xFB;
      if ( v28 != -1 )
      {
        v30 = (__int64 *)TlsGetValue(v28);
        v31 = *v30;
        if ( (*v30 & 0x800) == 0 )
        {
          NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
        }
        v11 = v30[12]-- == 1;
        if ( v11 )
        {
          *v30 = v31 & 0xFFFFFFFFFFFFF7FFuLL;
        }
      }
      *((_DWORD *)Context + 12) = 0;
      RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)Context + 5);
      if ( (v29 & 4) != 0 )
      {
        CemRcObjectDereference(Context);
      }
      if ( v19 != -1LL )
      {
        DueTime.QuadPart = *((_QWORD *)Context + 17) - v19;
        HampWakeContextAcquireLockExclusive((_RTL_SRWLOCK *)Context);
        *v7 |= 4u;
        if ( _InterlockedIncrement64((volatile signed __int64 *)Context + 3) <= 1 )
        {
          __fastfail(0xEu);
        }
        if ( HampLockTrackerId != -1 )
        {
          v34 = (__int64 *)TlsGetValue(HampLockTrackerId);
          v35 = *v34;
          if ( (*v34 & 0x800) == 0 )
          {
            NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
          }
          v11 = v34[12]-- == 1;
          if ( v11 )
          {
            *v34 = v35 & 0xFFFFFFFFFFFFF7FFuLL;
          }
        }
        *((_DWORD *)Context + 12) = 0;
        RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)Context + 5);
        TpSetTimerEx(*((PTP_TIMER *)Context + 13), &DueTime, 0, 0);
      }
      v32 = HampLockTrackerId;
      if ( HampLockTrackerId != -1 )
      {
        v33 = TlsGetValue(HampLockTrackerId);
        if ( (*(_QWORD *)TlsGetValue(v32) & 0xFFFFFFFFFFFFF800uLL) != 0 )
        {
          NT_ASSERT("!CempLockTrackerAreLocksHeldAtLevelOrHigher( TrackerId, MinDisallowedLevel)");
        }
        *v33 |= 0x800uLL;
        ++v33[12];
      }
      RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)Context + 5);
      *((_DWORD *)Context + 12) = GetCurrentThreadId();
    }
    while ( (Context[160] & 1) == 0 );
    *v7 |= 2u;
LABEL_11:
    *v7 &= ~1u;
    v8 = HampLockTrackerId;
    *((_DWORD *)Context + 45) = 0;
    if ( v8 != -1 )
    {
      v9 = (__int64 *)TlsGetValue(v8);
      v10 = *v9;
      if ( (*v9 & 0x800) == 0 )
      {
        NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
      }
      v11 = v9[12]-- == 1;
      if ( v11 )
      {
        *v9 = v10 & 0xFFFFFFFFFFFFF7FFuLL;
      }
    }
    *((_DWORD *)Context + 12) = 0;
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)Context + 5);
    _m_prefetchw(Context + 24);
    v12 = *((_QWORD *)Context + 3);
    while ( v12 - 1 > 0 )
    {
      v13 = v12;
      v12 = _InterlockedCompareExchange64((volatile signed __int64 *)Context + 3, v12 - 1, v12);
      if ( v13 == v12 )
      {
        goto LABEL_18;
      }
    }
    if ( v12 != 1 )
    {
      __fastfail(0xEu);
    }
    v36 = *((_QWORD *)Context + 4) & 0xFFFFFFFFFFFFFFFCuLL;
    if ( *((_QWORD *)Context + 2) == -1LL )
    {
      if ( _InterlockedDecrement64((volatile signed __int64 *)Context + 3) <= -1 )
      {
        __fastfail(0xEu);
      }
      (*(void (__fastcall **)(char *))(v36 + 24))(Context);
    }
    else
    {
      RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(v36 + 16));
      v37 = _InterlockedExchangeAdd64((volatile signed __int64 *)Context + 3, 0xFFFFFFFFFFFFFFFFuLL);
      v38 = v37 <= 1;
      v39 = v37 - 1;
      if ( v38 )
      {
        if ( v39 )
        {
          __fastfail(0xEu);
        }
        RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v36 + 16));
        (*(void (__fastcall **)(char *))(v36 + 24))(Context);
      }
      else
      {
        RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v36 + 16));
      }
    }
  }
  else
  {
    HampWakeContextDestroy((PRTL_BALANCED_NODE)Context);
  }
LABEL_18:
  v14 = HampLockTrackerId;
  if ( HampLockTrackerId != -1 )
  {
    if ( *(_QWORD *)TlsGetValue(HampLockTrackerId) )
    {
      NT_ASSERT("CurrentTracker->Bitmap == 0");
    }
    TlsSetValue(v14, 0LL);
  }
}
