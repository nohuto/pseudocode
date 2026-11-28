/*
 * XREFs of ParentSetD0 @ 0x1C0003230
 * Callers:
 *     DispatchFdoDeviceControl @ 0x1C0011810 (DispatchFdoDeviceControl.c)
 *     DispatchFdoPnp @ 0x1C0022C30 (DispatchFdoPnp.c)
 * Callees:
 *     FdoSendSetPowerRequest @ 0x1C00043E0 (FdoSendSetPowerRequest.c)
 *     CancelFdoIdleIrp @ 0x1C0005500 (CancelFdoIdleIrp.c)
 *     WPP_RECORDER_SF_qccccqd @ 0x1C0006390 (WPP_RECORDER_SF_qccccqd.c)
 *     AcquireMutex @ 0x1C00064B0 (AcquireMutex.c)
 *     WPP_RECORDER_SF_q @ 0x1C0006690 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qLL @ 0x1C0006830 (WPP_RECORDER_SF_qLL.c)
 *     StartIdleTimer @ 0x1C0006920 (StartIdleTimer.c)
 *     WaitForSignal @ 0x1C0023410 (WaitForSignal.c)
 *     StopIdleTimer @ 0x1C0029C50 (StopIdleTimer.c)
 */

__int64 __fastcall ParentSetD0(__int64 a1, char a2, _QWORD *a3, __int64 a4, __int64 a5)
{
  unsigned int v5; // esi
  int v10; // edx
  int v11; // r8d
  int v12; // edi
  char v13; // r14
  int v14; // edx
  unsigned int v15; // eax
  int v16; // eax
  KIRQL v17; // r8
  int v18; // eax
  _QWORD *v19; // rax
  _QWORD *v20; // rdx
  int v21; // edx
  int v22; // r8d
  int v23; // ecx

  v5 = 0;
  if ( *(_BYTE *)(a1 + 1376) != 1 )
  {
    AcquireMutex((PVOID)(a1 + 904));
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qccccqd(*(_QWORD *)(a1 + 1368), v10, v11, 58);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 896));
    v12 = *(_DWORD *)(a1 + 856);
    if ( ((v12 - 1) & 0xFFFFFFFD) == 0 )
    {
      *(_DWORD *)(a1 + 856) = 2;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v10) = 4;
        WPP_RECORDER_SF_qLL(
          *(_QWORD *)(a1 + 1368),
          v10,
          7,
          59,
          (__int64)&WPP_3bae7ad1b7df3826f4765c6922f61a0f_Traceguids,
          *(_QWORD *)(a1 + 32),
          v12,
          2);
      }
      if ( v12 == 1 )
        StopIdleTimer(a1);
    }
    KeReleaseMutex((PRKMUTEX)(a1 + 904), 0);
  }
  v13 = 1;
  CancelFdoIdleIrp(a1, 1LL);
  if ( *(_DWORD *)(a1 + 4) == 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v14) = 4;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(a1 + 1368),
        v14,
        3,
        63,
        (__int64)&WPP_4becaea15fdd3eb92bb45bb2e9556f9d_Traceguids,
        *(_QWORD *)(a1 + 32));
    }
    goto LABEL_31;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v14) = 4;
    WPP_RECORDER_SF_q(
      *(_QWORD *)(a1 + 1368),
      v14,
      3,
      62,
      (__int64)&WPP_4becaea15fdd3eb92bb45bb2e9556f9d_Traceguids,
      *(_QWORD *)(a1 + 32));
  }
  v15 = FdoSendSetPowerRequest((POWER_STATE)1, 0LL);
  if ( v15 != 259 && v15 != -2147483631 )
  {
    v5 = v15;
LABEL_31:
    if ( *(_BYTE *)(a1 + 1376) != 1 )
    {
      AcquireMutex((PVOID)(a1 + 904));
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qccccqd(*(_QWORD *)(a1 + 1368), v21, v22, 56);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 896), 0xFFFFFFFF) == 1 )
      {
        v23 = *(_DWORD *)(a1 + 856);
        if ( (unsigned int)(v23 - 2) <= 1 )
        {
          *(_DWORD *)(a1 + 856) = 1;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v21) = 4;
            WPP_RECORDER_SF_qLL(
              *(_QWORD *)(a1 + 1368),
              v21,
              7,
              57,
              (__int64)&WPP_3bae7ad1b7df3826f4765c6922f61a0f_Traceguids,
              *(_QWORD *)(a1 + 32),
              v23,
              1);
          }
          StartIdleTimer(a1, 0LL);
        }
      }
      KeReleaseMutex((PRKMUTEX)(a1 + 904), 0);
    }
    return v5;
  }
  if ( a2 )
  {
    WaitForSignal((PVOID)(a1 + 312));
    v16 = -1073741668;
    if ( *(_DWORD *)(a1 + 4) == 1 )
      v16 = 0;
    v5 = v16;
    goto LABEL_31;
  }
  v17 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 344));
  if ( *(_BYTE *)(a1 + 352) )
  {
    *(_BYTE *)(*(_QWORD *)(a4 + 184) + 3LL) |= 1u;
    a3[45] = a5;
    v19 = a3 + 43;
    a3[42] = a4;
    v20 = *(_QWORD **)(a1 + 368);
    if ( *v20 != a1 + 360 )
      __fastfail(3u);
    *v19 = a1 + 360;
    v5 = 259;
    a3[44] = v20;
    v13 = 0;
    *v20 = v19;
    *(_QWORD *)(a1 + 368) = v19;
  }
  else
  {
    v18 = -1073741668;
    if ( *(_DWORD *)(a1 + 4) == 1 )
      v18 = 0;
    v5 = v18;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 344), v17);
  if ( v13 )
    goto LABEL_31;
  return v5;
}
