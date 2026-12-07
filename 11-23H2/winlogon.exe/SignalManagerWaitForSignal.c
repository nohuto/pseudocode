/*
 * XREFs of SignalManagerWaitForSignal
 * Callers:
 *     StateMachineRun
 * Callees:
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_l
 */

NTSTATUS __fastcall SignalManagerWaitForSignal(
        PRTL_CRITICAL_SECTION CriticalSection,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        _DWORD *a5,
        __int64 a6)
{
  int v6; // r15d
  CUser *v10; // rcx
  __int64 v11; // rax
  _DWORD *OwningThread; // r10
  __int64 v13; // r8
  int v14; // r9d
  NTSTATUS result; // eax
  _QWORD *LockSemaphore; // rax
  __int64 v17; // xmm1_8
  DWORD LastError; // eax

  v6 = 0;
  *(_OWORD *)a6 = 0LL;
  *(_QWORD *)(a6 + 16) = 0LL;
  *a5 = -1;
LABEL_2:
  v10 = WPP_GLOBAL_Control;
LABEL_3:
  if ( v10 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v10 + 28) & 2) != 0 && *((_BYTE *)v10 + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)v10 + 2), 0x19u, (__int64)&WPP_6352de8e852d39dc2999ab350b3ac855_Traceguids);
  }
  while ( 1 )
  {
    RtlEnterCriticalSection(CriticalSection);
    v11 = 0LL;
    if ( a2 )
    {
      OwningThread = CriticalSection[1].OwningThread;
      while ( 1 )
      {
        *a5 = v11;
        v13 = *(unsigned int *)(a3 + 12 * v11);
        v14 = OwningThread[v13];
        if ( v14 )
        {
          break;
        }
        v11 = (unsigned int)(v11 + 1);
        if ( (unsigned int)v11 >= a2 )
        {
          goto LABEL_11;
        }
      }
      LockSemaphore = CriticalSection[1].LockSemaphore;
      v17 = LockSemaphore[3 * v13 + 2];
      v6 = 1;
      *(_OWORD *)a6 = *(_OWORD *)&LockSemaphore[3 * v13];
      *(_QWORD *)(a6 + 16) = v17;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        break;
      }
    }
LABEL_11:
    result = RtlLeaveCriticalSection(CriticalSection);
    if ( v6 )
    {
      return result;
    }
    if ( WaitForSingleObject(CriticalSection[1].DebugInfo, 0xFFFFFFFF) )
    {
      LastError = GetLastError();
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_l(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x1Bu,
          (__int64)&WPP_6352de8e852d39dc2999ab350b3ac855_Traceguids,
          LastError);
      }
      Sleep(0x3E8u);
    }
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control )
    {
      if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Cu, (__int64)&WPP_6352de8e852d39dc2999ab350b3ac855_Traceguids);
        goto LABEL_2;
      }
      goto LABEL_3;
    }
  }
  WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Au, (__int64)&WPP_6352de8e852d39dc2999ab350b3ac855_Traceguids, v14);
  return RtlLeaveCriticalSection(CriticalSection);
}
