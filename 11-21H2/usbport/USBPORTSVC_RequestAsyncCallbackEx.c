/*
 * XREFs of USBPORTSVC_RequestAsyncCallbackEx @ 0x1C0012000
 * Callers:
 *     USBPORTSVC_RequestAsyncCallback @ 0x1C003BA00 (USBPORTSVC_RequestAsyncCallback.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_AllocateHighResTimer @ 0x1C001234C (USBPORT_AllocateHighResTimer.c)
 *     USBPORT_Core_IncIoRequestCount @ 0x1C001237C (USBPORT_Core_IncIoRequestCount.c)
 *     _guard_dispatch_icall_nop @ 0x1C0019280 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00192C0 (memmove.c)
 */

__int64 __fastcall USBPORTSVC_RequestAsyncCallbackEx(
        __int64 a1,
        int a2,
        const void *a3,
        unsigned int a4,
        __int64 a5,
        _QWORD *a6)
{
  __int64 v6; // r14
  __int64 v7; // r15
  size_t v9; // rsi
  __int64 v10; // rbp
  __int64 v11; // r8
  unsigned int v12; // edi
  unsigned int v13; // edx
  __int64 v14; // rcx
  _QWORD *v15; // rbx
  __int64 Pool2; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 HighResTimer; // rax
  struct _KDPC *v20; // rsi
  KSPIN_LOCK *v21; // rbp
  ULONG v22; // edi
  KIRQL v23; // al
  __int64 v24; // r14
  _QWORD *v25; // rcx
  __int64 v26; // rcx

  v6 = a1 - 7168;
  v7 = a2;
  v9 = a4;
  USBPORT_AssertSig(a1 - 7168, *(_DWORD *)(a1 - 7168), 0x4F444648u);
  v10 = *(_QWORD *)(v6 + 16);
  if ( *(_BYTE *)(v6 + 6004) )
  {
    return (unsigned int)-1073741823;
  }
  else if ( (_DWORD)v9 )
  {
    v11 = *(_QWORD *)(v10 + 64);
    v12 = -1;
    if ( (unsigned int)v9 < 0xFFFFFF10 )
      v12 = v9 + 240;
    v13 = (unsigned int)v9 >= 0xFFFFFF10 ? 0xC0000095 : 0;
    if ( *(_QWORD *)(v11 + 40) )
    {
      v14 = *(_QWORD *)(v11 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
      *(_DWORD *)v14 = 813265761;
      *(_QWORD *)(v14 + 8) = v10;
      *(_QWORD *)(v14 + 16) = (int)v13;
      *(_QWORD *)(v14 + 24) = v9;
    }
    if ( ((unsigned int)v9 >= 0xFFFFFF10 ? 0xC0000000 : 0) != 0xC0000000 )
    {
      v15 = 0LL;
      if ( v12 )
      {
        Pool2 = ExAllocatePool2(64LL, v12, 1885500277LL);
        if ( Pool2 )
          v15 = (_QWORD *)Pool2;
      }
      v17 = *(_QWORD *)(v10 + 64);
      if ( *(_QWORD *)(v17 + 40) )
      {
        v18 = *(_QWORD *)(v17 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
        *(_QWORD *)(v18 + 8) = 0LL;
        *(_DWORD *)v18 = 830042977;
        *(_QWORD *)(v18 + 16) = v12;
        *(_QWORD *)(v18 + 24) = v15;
      }
      if ( v15 )
      {
        *((_DWORD *)v15 + 4) = 1296651373;
        *((_DWORD *)v15 + 56) = v9;
        memmove(v15 + 30, a3, v9);
        v15[27] = a5;
        v15[3] = v10;
        USBPORT_Core_IncIoRequestCount(v10, (_DWORD)v15 + 160, (_DWORD)v15, 1836348225, 0);
        HighResTimer = USBPORT_AllocateHighResTimer(USBPORT_AsyncTimerDpcHighRes, v15);
        v15[29] = HighResTimer;
        if ( HighResTimer )
        {
          v20 = (struct _KDPC *)(v15 + 12);
        }
        else
        {
          KeInitializeTimer((PKTIMER)(v15 + 4));
          v20 = (struct _KDPC *)(v15 + 12);
          KeInitializeDpc((PRKDPC)(v15 + 12), (PKDEFERRED_ROUTINE)USBPORT_AsyncTimerDpc, v15);
        }
        v21 = (KSPIN_LOCK *)(v6 + 4712);
        v22 = KeQueryTimeIncrement() - 1;
        v23 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 4712));
        v24 = v6 + 4936;
        v25 = *(_QWORD **)(v24 + 8);
        if ( *v25 != v24 )
          __fastfail(3u);
        v15[1] = v25;
        *v15 = v24;
        *v25 = v15;
        *(_QWORD *)(v24 + 8) = v15;
        KeReleaseSpinLock(v21, v23);
        v26 = v15[29];
        if ( v26 )
          ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))g_ExSetTimer)(v26, -10000 * v7, 0LL, 0LL);
        else
          KeSetTimer((PKTIMER)(v15 + 4), (LARGE_INTEGER)(-v22 - 10000 * (_DWORD)v7), v20);
        if ( a6 )
          *a6 = v15;
        return 0;
      }
      else
      {
        return (unsigned int)-1073741670;
      }
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v13;
}
