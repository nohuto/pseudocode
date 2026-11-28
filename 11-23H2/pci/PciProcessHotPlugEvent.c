/*
 * XREFs of PciProcessHotPlugEvent @ 0x1C0025E58
 * Callers:
 *     PciProcessSlotEventQueue @ 0x1C00260C8 (PciProcessSlotEventQueue.c)
 * Callees:
 *     PciDebugDumpHotPlugAction @ 0x1C002462C (PciDebugDumpHotPlugAction.c)
 *     PciProcessEventInDisabledState @ 0x1C0025360 (PciProcessEventInDisabledState.c)
 *     PciProcessEventInFullyFunctionalState @ 0x1C002550C (PciProcessEventInFullyFunctionalState.c)
 *     PciProcessEventInLinkActiveTimerQueuedState @ 0x1C00256A0 (PciProcessEventInLinkActiveTimerQueuedState.c)
 *     PciProcessEventInPowerOffTimerQueuedState @ 0x1C0025734 (PciProcessEventInPowerOffTimerQueuedState.c)
 *     PciProcessEventInSettleTimerQueuedState @ 0x1C002585C (PciProcessEventInSettleTimerQueuedState.c)
 *     PciProcessEventInWaitingWhileDisabledState @ 0x1C00258D4 (PciProcessEventInWaitingWhileDisabledState.c)
 *     PciProcessEventInWaitingWhileEnabledState @ 0x1C00259E4 (PciProcessEventInWaitingWhileEnabledState.c)
 *     PciProcessStateAgnosticEvent @ 0x1C00262D4 (PciProcessStateAgnosticEvent.c)
 */

char __fastcall PciProcessHotPlugEvent(unsigned int *a1, __int64 a2)
{
  char v2; // si
  unsigned int v6; // ecx
  unsigned int v7; // ecx
  unsigned int v8; // ecx
  unsigned int v9; // ecx
  unsigned int v10; // ecx
  unsigned int v11; // ecx
  unsigned int v12; // ecx
  unsigned int v13; // ecx
  bool v14; // zf
  __int64 v15; // rax
  __int64 *v16; // rdx
  __int64 v17; // rcx
  char v18; // [rsp+48h] [rbp+28h] BYREF
  __int64 *v19; // [rsp+50h] [rbp+30h] BYREF

  v2 = 0;
  v18 = 0;
  v19 = 0LL;
  if ( !*(_DWORD *)(a2 + 16) )
    return 0;
  PciProcessStateAgnosticEvent(a1, a2, &v19, &v18);
  if ( v18 )
    goto LABEL_22;
  v6 = a1[2];
  if ( !v6 )
  {
    v14 = *(_DWORD *)(a2 + 16) == 1;
    v19 = 0LL;
    if ( !v14 )
      return v2;
    a1[2] = 1;
LABEL_22:
    if ( v19 )
    {
      v15 = *((_QWORD *)a1 + 2) + 8LL;
      v16 = *(__int64 **)(*((_QWORD *)a1 + 2) + 16LL);
      if ( *v16 != v15 )
        __fastfail(3u);
      v17 = (__int64)v19;
      *v19 = v15;
      *(_QWORD *)(v17 + 8) = v16;
      *v16 = v17;
      *(_QWORD *)(v15 + 8) = v17;
      PciDebugDumpHotPlugAction(
        v17,
        "PciProcessHotPlugEvent - current slot %x, new state: %s",
        (size_t *)*a1,
        (__int64)off_1C0031C60[a1[2]]);
      return 1;
    }
    return v2;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    PciProcessEventInDisabledState((__int64)a1, a2, (__int64 *)&v19);
    goto LABEL_22;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    PciProcessEventInWaitingWhileDisabledState((__int64)a1, a2, (__int64 *)&v19);
    goto LABEL_22;
  }
  v9 = v8 - 1;
  if ( v9 )
  {
    v10 = v9 - 2;
    if ( v10 )
    {
      v11 = v10 - 1;
      if ( v11 )
      {
        v12 = v11 - 1;
        if ( v12 )
        {
          v13 = v12 - 1;
          if ( v13 )
          {
            if ( v13 == 1 )
              PciProcessEventInPowerOffTimerQueuedState((__int64)a1, a2, (__int64 *)&v19);
          }
          else
          {
            PciProcessEventInWaitingWhileEnabledState((__int64)a1, a2, (__int64 *)&v19);
          }
        }
        else
        {
          PciProcessEventInFullyFunctionalState((__int64)a1, a2, (__int64 *)&v19);
        }
      }
      else
      {
        PciProcessEventInSettleTimerQueuedState((__int64)a1, a2, (__int64 *)&v19);
      }
    }
    else
    {
      PciProcessEventInLinkActiveTimerQueuedState((__int64)a1, a2, (__int64 *)&v19);
    }
    goto LABEL_22;
  }
  return v2;
}
