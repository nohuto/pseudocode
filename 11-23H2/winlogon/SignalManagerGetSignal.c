/*
 * XREFs of SignalManagerGetSignal @ 0x14002C570
 * Callers:
 *     StateMachineRun @ 0x14002BBD0 (StateMachineRun.c)
 * Callees:
 *     WPP_SF_ @ 0x14001B790 (WPP_SF_.c)
 *     WPP_SF_dd @ 0x140022A28 (WPP_SF_dd.c)
 *     SignalManagerClearSignal @ 0x14002C760 (SignalManagerClearSignal.c)
 */

CUser **__fastcall SignalManagerGetSignal(
        PRTL_CRITICAL_SECTION CriticalSection,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        _DWORD *a5,
        __int64 a6)
{
  __int64 v10; // rdx
  __int64 v11; // r13
  int v12; // eax
  char *v13; // rax
  __int128 v14; // xmm0
  char *v15; // rdx
  __int64 v16; // rax
  __int64 v17; // xmm1_8
  bool v18; // zf
  __int64 i; // r9
  __int64 v20; // r8
  CUser **result; // rax
  _QWORD *v22; // r8
  _DWORD *OwningThread; // rax
  _QWORD *LockSemaphore; // rax
  __int64 v25; // xmm1_8
  int v26; // [rsp+68h] [rbp+10h]

  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 29LL, (__int64)&WPP_6352de8e852d39dc2999ab350b3ac855_Traceguids);
  }
  *(_OWORD *)a6 = 0LL;
  *(_QWORD *)(a6 + 16) = 0LL;
  *a5 = -1;
  RtlEnterCriticalSection(CriticalSection);
  v10 = 0LL;
  if ( a2 )
  {
    while ( 1 )
    {
      v11 = *(unsigned int *)(a3 + 12 * v10);
      v26 = *((_DWORD *)CriticalSection[1].OwningThread + v11);
      if ( v26 )
      {
        v12 = *(_DWORD *)(a3 + 12 * v10 + 8);
        if ( (v12 & 1) == 0 )
          break;
      }
      v10 = (unsigned int)(v10 + 1);
      if ( (unsigned int)v10 >= a2 )
        goto LABEL_30;
    }
    *a5 = v10;
    if ( (v12 & 2) != 0 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_dd(*((_QWORD *)WPP_GLOBAL_Control + 2), 30LL, (__int64)&WPP_6352de8e852d39dc2999ab350b3ac855_Traceguids);
      }
      LockSemaphore = CriticalSection[1].LockSemaphore;
      v25 = LockSemaphore[3 * v11 + 2];
      *(_OWORD *)a6 = *(_OWORD *)&LockSemaphore[3 * v11];
      *(_QWORD *)(a6 + 16) = v25;
    }
    else
    {
      v13 = (char *)CriticalSection[1].LockSemaphore;
      v14 = *(_OWORD *)&v13[24 * v11];
      v15 = &v13[24 * v11];
      v16 = *(_QWORD *)(a4 + 8 * v11);
      v17 = *((_QWORD *)v15 + 2);
      *(_OWORD *)a6 = v14;
      v18 = (*(_BYTE *)(v16 + 8) & 2) == 0;
      *(_QWORD *)(a6 + 16) = v17;
      if ( v18 )
      {
        SignalManagerClearSignal(CriticalSection);
      }
      else
      {
        v22 = *(_QWORD **)(a6 + 16);
        if ( v22 )
        {
          *(_OWORD *)v15 = *(_OWORD *)v22;
          *((_QWORD *)v15 + 2) = v22[2];
          HeapFree(NtCurrentPeb()->ProcessHeap, 0, v22);
        }
        OwningThread = CriticalSection[1].OwningThread;
        *(_QWORD *)(a6 + 16) = 0LL;
        --OwningThread[v11];
      }
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_dd(*((_QWORD *)WPP_GLOBAL_Control + 2), 31LL, (__int64)&WPP_6352de8e852d39dc2999ab350b3ac855_Traceguids);
      }
    }
    RtlLeaveCriticalSection(CriticalSection);
    for ( i = 0LL;
          (unsigned int)i < CriticalSection[1].LockCount;
          *(_DWORD *)(v20 + *(&CriticalSection[1].SpinCount + LODWORD(CriticalSection[3].OwningThread))) = *(_DWORD *)((char *)CriticalSection[1].OwningThread + v20) )
    {
      v20 = 4 * i;
      i = (unsigned int)(i + 1);
    }
    result = (CUser **)*(&CriticalSection[1].SpinCount + LODWORD(CriticalSection[3].OwningThread));
    *((_DWORD *)result + v11) = v26;
    if ( ++LODWORD(CriticalSection[3].OwningThread) == 8 )
      LODWORD(CriticalSection[3].OwningThread) = 0;
  }
  else
  {
LABEL_30:
    RtlLeaveCriticalSection(CriticalSection);
    result = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      return (CUser **)WPP_SF_(
                         *((_QWORD *)WPP_GLOBAL_Control + 2),
                         32LL,
                         (__int64)&WPP_6352de8e852d39dc2999ab350b3ac855_Traceguids);
    }
  }
  return result;
}
