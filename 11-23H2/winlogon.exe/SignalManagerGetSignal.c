/*
 * XREFs of SignalManagerGetSignal
 * Callers:
 *     StateMachineRun
 * Callees:
 *     SignalManagerClearSignal
 *     WPP_SF_
 *     WPP_SF_dd
 */

WPP_TRACE_CONTROL_BLOCK **__fastcall SignalManagerGetSignal(
        PRTL_CRITICAL_SECTION CriticalSection,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        _DWORD *a5,
        __int64 a6)
{
  __int64 v10; // rdx
  __int64 v11; // r13
  int v12; // r9d
  int v13; // eax
  char *v14; // rax
  __int128 v15; // xmm0
  char *v16; // rdx
  __int64 v17; // rax
  __int64 v18; // xmm1_8
  bool v19; // zf
  __int64 i; // r9
  __int64 v21; // r8
  WPP_TRACE_CONTROL_BLOCK **result; // rax
  _QWORD *v23; // r8
  _DWORD *OwningThread; // rax
  _QWORD *LockSemaphore; // rax
  __int64 v26; // xmm1_8
  int v27; // [rsp+20h] [rbp-38h]
  int v28; // [rsp+20h] [rbp-38h]
  int v29; // [rsp+68h] [rbp+10h]

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 5u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x1Du, (__int64)&WPP_6352de8e852d39dc2999ab350b3ac855_Traceguids);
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
      v12 = *((_DWORD *)CriticalSection[1].OwningThread + v11);
      v29 = v12;
      if ( v12 )
      {
        v13 = *(_DWORD *)(a3 + 12 * v10 + 8);
        if ( (v13 & 1) == 0 )
        {
          break;
        }
      }
      v10 = (unsigned int)(v10 + 1);
      if ( (unsigned int)v10 >= a2 )
      {
        goto LABEL_30;
      }
    }
    *a5 = v10;
    if ( (v13 & 2) != 0 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
        && WPP_GLOBAL_Control->Level >= 5u )
      {
        v27 = v12;
        WPP_SF_dd(
          WPP_GLOBAL_Control->Logger,
          0x1Eu,
          (__int64)&WPP_6352de8e852d39dc2999ab350b3ac855_Traceguids,
          v11,
          v27);
      }
      LockSemaphore = CriticalSection[1].LockSemaphore;
      v26 = LockSemaphore[3 * v11 + 2];
      *(_OWORD *)a6 = *(_OWORD *)&LockSemaphore[3 * v11];
      *(_QWORD *)(a6 + 16) = v26;
    }
    else
    {
      v14 = (char *)CriticalSection[1].LockSemaphore;
      v15 = *(_OWORD *)&v14[24 * v11];
      v16 = &v14[24 * v11];
      v17 = *(_QWORD *)(a4 + 8 * v11);
      v18 = *((_QWORD *)v16 + 2);
      *(_OWORD *)a6 = v15;
      v19 = (*(_BYTE *)(v17 + 8) & 2) == 0;
      *(_QWORD *)(a6 + 16) = v18;
      if ( v19 )
      {
        SignalManagerClearSignal(CriticalSection, v11);
        v12 = v29;
      }
      else
      {
        v23 = *(_QWORD **)(a6 + 16);
        if ( v23 )
        {
          *(_OWORD *)v16 = *(_OWORD *)v23;
          *((_QWORD *)v16 + 2) = v23[2];
          HeapFree(NtCurrentPeb()->ProcessHeap, 0, v23);
          v12 = v29;
        }
        OwningThread = CriticalSection[1].OwningThread;
        *(_QWORD *)(a6 + 16) = 0LL;
        --OwningThread[v11];
      }
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
        && WPP_GLOBAL_Control->Level >= 5u )
      {
        v28 = v12;
        WPP_SF_dd(
          WPP_GLOBAL_Control->Logger,
          0x1Fu,
          (__int64)&WPP_6352de8e852d39dc2999ab350b3ac855_Traceguids,
          v11,
          v28);
      }
    }
    RtlLeaveCriticalSection(CriticalSection);
    for ( i = 0LL;
          (unsigned int)i < CriticalSection[1].LockCount;
          *(_DWORD *)(v21 + *(&CriticalSection[1].SpinCount + LODWORD(CriticalSection[3].OwningThread))) = *(_DWORD *)((char *)CriticalSection[1].OwningThread + v21) )
    {
      v21 = 4 * i;
      i = (unsigned int)(i + 1);
    }
    result = (WPP_TRACE_CONTROL_BLOCK **)*(&CriticalSection[1].SpinCount + LODWORD(CriticalSection[3].OwningThread));
    *((_DWORD *)result + v11) = v29;
    if ( ++LODWORD(CriticalSection[3].OwningThread) == 8 )
    {
      LODWORD(CriticalSection[3].OwningThread) = 0;
    }
  }
  else
  {
LABEL_30:
    RtlLeaveCriticalSection(CriticalSection);
    result = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
      && WPP_GLOBAL_Control->Level >= 5u )
    {
      return (WPP_TRACE_CONTROL_BLOCK **)WPP_SF_(
                                           WPP_GLOBAL_Control->Logger,
                                           0x20u,
                                           (__int64)&WPP_6352de8e852d39dc2999ab350b3ac855_Traceguids);
    }
  }
  return result;
}
