/*
 * XREFs of KiRaiseException
 * Callers:
 *     NtRaiseException
 * Callees:
 *     __security_check_cookie
 *     KiDispatchException
 *     KiRemoveSystemWorkPriorityKick
 *     KiSetupForInstrumentationReturn
 *     KyRaiseException
 *     memmove
 *     memset
 */

int __fastcall KiRaiseException(EXCEPTION_RECORD *a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  char PreviousMode; // si
  __int64 p_NumberParameters; // rax
  int v10; // ebx
  int result; // eax
  unsigned __int64 v12; // rax
  struct _KTHREAD *CurrentThread; // rdx
  unsigned __int8 CurrentIrql; // bl
  unsigned __int8 v15; // r11
  unsigned __int8 v16; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v19; // eax
  bool v20; // zf
  _DWORD v22[40]; // [rsp+40h] [rbp-D8h] BYREF

  memset(v22, 0, 0x98uLL);
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    p_NumberParameters = (__int64)&a1->NumberParameters;
    if ( (unsigned __int64)&a1->NumberParameters >= 0x7FFFFFFF0000LL )
    {
      p_NumberParameters = 0x7FFFFFFF0000LL;
    }
    v10 = *(_DWORD *)p_NumberParameters;
    if ( *(_DWORD *)p_NumberParameters > 0xFu )
    {
      return -1073741811;
    }
    v12 = (unsigned __int64)a1 + (unsigned int)(8 * v10 + 32);
    if ( v12 > 0x7FFFFFFF0000LL || v12 < (unsigned __int64)a1 )
    {
      MEMORY[0x7FFFFFFF0000] = 0;
    }
    memmove(v22, a1, (unsigned int)(8 * v10 + 32));
    a1 = (EXCEPTION_RECORD *)v22;
    v22[6] = v10;
  }
  result = KyRaiseException((__int64)a1, a2, a3, a4);
  if ( result >= 0 )
  {
    a1->ExceptionCode &= ~0x10000000u;
    KiDispatchException(a1, a3, a4, PreviousMode, a5);
    if ( PreviousMode )
    {
      CurrentThread = KeGetCurrentThread();
      if ( (CurrentThread->Header.Reserved1 & 2) != 0
        && *(void **)(a4 + 360) != CurrentThread->Process->InstrumentationCallback )
      {
        CurrentIrql = KeGetCurrentIrql();
        __writecr8(1uLL);
        KiSetupForInstrumentationReturn(a4);
        if ( (_DWORD)KiIrqlFlags )
        {
          v16 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & v15) != 0 && v16 <= 0xFu && CurrentIrql <= 0xFu && v16 >= 2u )
          {
            CurrentPrcb = KeGetCurrentPrcb();
            SchedulerAssist = CurrentPrcb->SchedulerAssist;
            v19 = ~(unsigned __int16)(-1LL << (v15 + CurrentIrql));
            v20 = (v19 & SchedulerAssist[5]) == 0;
            SchedulerAssist[5] &= v19;
            if ( v20 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
            }
          }
        }
        __writecr8(CurrentIrql);
      }
    }
    return 0;
  }
  return result;
}
