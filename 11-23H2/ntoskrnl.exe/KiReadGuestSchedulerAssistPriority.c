/*
 * XREFs of KiReadGuestSchedulerAssistPriority
 * Callers:
 *     KeYieldExecution
 *     KiAddThreadToPrcbQueue
 *     KiAddThreadToReadyQueue
 *     KiDeferredReadySingleThread
 *     KiDirectSwitchThread
 *     KiNormalPriorityReadyScan
 *     KiQuantumEnd
 *     KiUpdateVPBackingThreadPriority
 *     KiUpdateVpBackingThreadPriorityFromTopLevel
 *     KiUpdateVpBackingThreadPriorityOnReadyQueueInsertion
 * Callees:
 *     <none>
 */

__int64 __fastcall KiReadGuestSchedulerAssistPriority(struct _KTHREAD *a1, _QWORD *a2)
{
  _DWORD *SchedulerAssist; // r8
  __int64 result; // rax
  int v6; // r10d
  char v7; // dl
  char v8; // al
  int v9; // edi
  int v10; // ecx
  __int64 v11; // [rsp+10h] [rbp+8h]

  v11 = 0LL;
  SchedulerAssist = a1->SchedulerAssist;
  if ( SchedulerAssist )
  {
    v6 = *SchedulerAssist;
    v7 = 0;
    v8 = 1;
    if ( (*SchedulerAssist & 0x20000) != 0 )
    {
      v8 = 3;
    }
    v9 = *SchedulerAssist >> 8;
    BYTE1(v11) = v8;
    BYTE2(v11) = BYTE1(*SchedulerAssist);
    if ( SchedulerAssist[7] )
    {
      v7 = 1;
      LOBYTE(v11) = 1;
    }
    if ( SchedulerAssist[8] )
    {
      v7 |= 2u;
      LOBYTE(v11) = v7;
    }
    HIDWORD(v11) = SchedulerAssist[5];
    if ( (v6 & 0x80000) != 0 )
    {
      v7 |= 4u;
      LOBYTE(v11) = v7;
    }
    if ( *((_QWORD *)SchedulerAssist + 5) != *((_QWORD *)SchedulerAssist + 6) )
    {
      v7 |= 8u;
      LOBYTE(v11) = v7;
    }
    if ( (v6 & 0x200000) != 0 )
    {
      v7 |= 0x10u;
      LOBYTE(v11) = v7;
    }
    v10 = (char)v9;
    result = (unsigned int)a1->BasePriority;
    if ( (unsigned int)((char)v9 - 1) > 0x1E )
    {
      v10 = 1;
    }
    if ( v10 >= (int)result )
    {
      result = (unsigned int)v10;
    }
    if ( (int)result > KiVpThreadSystemWorkPriority )
    {
      result = (unsigned int)KiVpThreadSystemWorkPriority;
    }
    if ( (*SchedulerAssist & 0x20000) != 0 )
    {
      result = 7LL;
    }
    else if ( (v7 || SchedulerAssist[5]) && (int)result < KiVpThreadSystemWorkPriority )
    {
      result = (unsigned int)KiVpThreadSystemWorkPriority;
    }
  }
  else
  {
    result = (unsigned int)a1->Priority;
  }
  if ( a2 )
  {
    *a2 = v11;
  }
  return result;
}
