/*
 * XREFs of SignalManagerResetSignal @ 0x14002C200
 * Callers:
 *     StateMachineRun @ 0x14002BBC0 (StateMachineRun.c)
 * Callees:
 *     WPP_SF_d @ 0x14003DD48 (WPP_SF_d_ea_14003DD48.c)
 *     WPP_SF_LL @ 0x1400AB540 (WPP_SF_LL_ea_1400AB540.c)
 */

__int64 __fastcall SignalManagerResetSignal(PRTL_CRITICAL_SECTION CriticalSection, unsigned int a2, __int64 a3)
{
  __int64 v4; // rdi
  _DWORD *v6; // rcx
  char *v7; // rdx
  _QWORD *v8; // r8
  _QWORD *v9; // r8

  v4 = a2;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, &WPP_6352de8e852d39dc2999ab350b3ac855_Traceguids, a2);
  }
  RtlEnterCriticalSection(CriticalSection);
  v6 = (char *)CriticalSection[1].OwningThread + 4 * v4;
  if ( *v6 )
  {
    if ( (*(_BYTE *)(a3 + 8) & 2) != 0 )
    {
      --*v6;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_LL(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          22LL,
          &WPP_6352de8e852d39dc2999ab350b3ac855_Traceguids,
          (unsigned int)v4,
          *((_DWORD *)CriticalSection[1].OwningThread + v4));
      }
      v7 = (char *)CriticalSection[1].LockSemaphore + 24 * v4;
      if ( *((_DWORD *)CriticalSection[1].OwningThread + v4) )
      {
        v9 = (_QWORD *)*((_QWORD *)v7 + 2);
        *(_OWORD *)v7 = *(_OWORD *)v9;
        *((_QWORD *)v7 + 2) = v9[2];
        HeapFree(NtCurrentPeb()->ProcessHeap, 0, v9);
        goto LABEL_21;
      }
    }
    else
    {
      *v6 = 0;
      while ( 1 )
      {
        v7 = (char *)CriticalSection[1].LockSemaphore + 24 * v4;
        v8 = (_QWORD *)*((_QWORD *)v7 + 2);
        if ( !v8 )
          break;
        *((_QWORD *)v7 + 2) = v8[2];
        HeapFree(NtCurrentPeb()->ProcessHeap, 0, v8);
      }
    }
    *(_OWORD *)v7 = 0LL;
    *((_QWORD *)v7 + 2) = 0LL;
  }
  else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      23LL,
      &WPP_6352de8e852d39dc2999ab350b3ac855_Traceguids,
      (unsigned int)v4);
  }
LABEL_21:
  RtlLeaveCriticalSection(CriticalSection);
  return 0LL;
}
