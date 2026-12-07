/*
 * XREFs of RaidUnitPendingDpcRoutine
 * Callers:
 *     <none>
 * Callees:
 *     DbgLogRequest
 *     McTemplateK0zqjujssstq_EtwWriteTransfer
 *     McTemplateK0zqjuuujsssq_EtwWriteTransfer
 *     RaidAdapterResetBus
 *     RaidUnitAbortHierarchicalResetWorkItem
 *     RaidUnitDisablePendingTimer
 *     RaidUnitRequestTimeout
 *     RaUnitRequestPowerDown
 *     RaUnitRequestPowerUp
 *     StorpTelemetryMarkUnitUnresponsive
 *     StorTickEventQueue
 *     WPP_SF_q
 */

void __fastcall RaidUnitPendingDpcRoutine(
        _KDPC *Dpc,
        _QWORD *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  __int64 v4; // rsi
  _DWORD *v5; // rdx
  bool v6; // bp
  bool v7; // r14
  unsigned int v8; // edi
  int v9; // edx
  unsigned int v10; // ecx
  int v11; // edx
  unsigned int v12; // ecx
  unsigned int v13; // ecx
  unsigned int v14; // eax
  __int64 v15; // rdx
  int v16; // edi
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-28h] BYREF

  v4 = DeferredContext[8];
  v5 = *(_DWORD **)(v4 + 504);
  if ( v5 )
  {
    if ( *(int *)(v4 + 1824) > 0 )
    {
      v6 = 0;
      memset(&LockHandle, 0, sizeof(LockHandle));
      v7 = 0;
      v8 = v5[1];
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 1840), &LockHandle);
      v9 = *(_DWORD *)(v4 + 1824);
      if ( v9 > 0 )
      {
        v10 = 0;
        if ( v9 >= v8 )
        {
          v10 = v9 - v8;
        }
        *(_DWORD *)(v4 + 1824) = v10;
        v6 = v10 == 0;
      }
      v11 = *(_DWORD *)(v4 + 1828);
      if ( v11 > 0 && !v6 )
      {
        v12 = 0;
        if ( v11 >= v8 )
        {
          v12 = v11 - v8;
        }
        *(_DWORD *)(v4 + 1828) = v12;
        v7 = v12 == 0;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( *(_BYTE *)(v4 + 3280) )
      {
        if ( (*(_BYTE *)(v4 + 450) & 2) == 0 )
        {
          v13 = *(_DWORD *)(v4 + 3288);
          if ( v13 != -1 )
          {
            v14 = *(_DWORD *)(v4 + 1320);
            if ( v14 < 0x1E )
            {
              v14 = 30;
            }
            v15 = 4 * v14 - *(_DWORD *)(v4 + 1824) + 42;
            if ( !v13 || v13 < (unsigned int)v15 )
            {
              v16 = *(_DWORD *)(v4 + 96);
              StorpTelemetryMarkUnitUnresponsive(v4, v15);
              *(_BYTE *)(v4 + 450) |= 2u;
              if ( (byte_1C0093A04 & 4) != 0 )
              {
                McTemplateK0zqjuuujsssq_EtwWriteTransfer(
                  v4 + 169,
                  &EventUnitUnresponsive,
                  v4 + 2024,
                  *(const wchar_t **)(*(_QWORD *)(v4 + 24) + 4656LL),
                  *(_DWORD *)(*(_QWORD *)(v4 + 24) + 56LL),
                  *(_QWORD *)(v4 + 24) + 5000LL,
                  v16,
                  SBYTE1(v16),
                  SBYTE2(v16),
                  v4 + 2024,
                  (const char *)(v4 + 160),
                  (const char *)(v4 + 169),
                  (const char *)(v4 + 186),
                  1);
              }
              if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
                && WPP_GLOBAL_Control->Level >= 2u )
              {
                WPP_SF_q(
                  WPP_GLOBAL_Control->Logger,
                  0x3Cu,
                  (__int64)&WPP_6776779aa4243baeefa302dd4fef5939_Traceguids,
                  v4);
              }
            }
          }
        }
      }
      if ( v6 )
      {
        if ( (qword_1C0093468 & 0x400) != 0 )
        {
          DbgLogRequest(*(_QWORD *)(v4 + 24), 10, v4, 0LL, 0LL, 0LL, 0LL);
        }
        RaidUnitAbortHierarchicalResetWorkItem(v4);
      }
      else if ( v7 )
      {
        if ( (byte_1C0093A04 & 2) != 0 )
        {
          McTemplateK0zqjujssstq_EtwWriteTransfer(
            v4 + 169,
            v4 + 160,
            v4 + 2024,
            *(const wchar_t **)(*(_QWORD *)(v4 + 24) + 4656LL),
            *(_DWORD *)(*(_QWORD *)(v4 + 24) + 56LL),
            *(_QWORD *)(v4 + 24) + 5000LL,
            *(_BYTE *)(v4 + 96),
            v4 + 2024,
            (const char *)(v4 + 160),
            (const char *)(v4 + 169),
            (const char *)(v4 + 186),
            *(_BYTE *)(v4 + 450) & 1,
            3);
        }
        RaidAdapterResetBus(*(_QWORD *)(v4 + 24), *(_BYTE *)(v4 + 96));
      }
    }
    else if ( (int)StorTickEventQueue(v4, v5) < 0 )
    {
      if ( (qword_1C0093468 & 0x400) != 0 )
      {
        DbgLogRequest(*(_QWORD *)(v4 + 24), 9, v4, 0LL, 0LL, 0LL, 0LL);
      }
      RaidUnitRequestTimeout(v4);
    }
    else
    {
      if ( (*(char *)(v4 + 449) < 0 || *(_QWORD *)(*(_QWORD *)(v4 + 24) + 4896LL)) && (*(_DWORD *)(v4 + 456) & 4) == 0 )
      {
        RaidUnitDisablePendingTimer(v4);
      }
      if ( _InterlockedExchange((volatile __int32 *)(v4 + 1808), 0) )
      {
        RaUnitRequestPowerUp(v4);
      }
      else if ( _InterlockedExchange((volatile __int32 *)(v4 + 1812), 0) )
      {
        RaUnitRequestPowerDown(v4);
      }
    }
  }
}
