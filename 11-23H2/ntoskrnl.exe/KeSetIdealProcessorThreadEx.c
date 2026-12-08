/*
 * XREFs of KeSetIdealProcessorThreadEx
 * Callers:
 *     KeSetIdealProcessorThreadByNumber
 *     MiRestoreIdealProcessorThread
 *     MiSetIdealProcessorThread
 * Callees:
 *     EtwTraceIdealProcessor
 *     KeYieldProcessorEx
 *     KiRemoveSystemWorkPriorityKick
 *     KiSetIdealProcessorThread
 */

__int64 __fastcall KeSetIdealProcessorThreadEx(struct _KTHREAD *a1, int a2, _DWORD *a3)
{
  unsigned __int8 CurrentIrql; // di
  unsigned int IdealProcessor; // r12d
  unsigned int UserIdealProcessor; // r13d
  char v9; // si
  int v10; // ebp
  unsigned int v11; // r9d
  unsigned int v12; // esi
  _DWORD *SchedulerAssist; // r9
  __int64 v15; // rax
  unsigned __int8 v16; // cl
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v18; // r8
  int v19; // eax
  bool v20; // zf
  int v21; // [rsp+60h] [rbp+8h] BYREF
  int v22; // [rsp+70h] [rbp+18h] BYREF

  v21 = 0;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    LODWORD(v15) = 4;
    if ( CurrentIrql != 2 )
    {
      v15 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v15;
  }
  v22 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)&a1->ThreadLock, 0LL) )
  {
    do
    {
      KeYieldProcessorEx(&v22);
    }
    while ( a1->ThreadLock );
  }
  IdealProcessor = a1->IdealProcessor;
  UserIdealProcessor = a1->UserIdealProcessor;
  v9 = (a1->MiscFlags & 8) != 0 && a1 == KeGetCurrentThread();
  v10 = KiSetIdealProcessorThread((__int64)a1, a2, v9, &v21);
  if ( v10 >= 0 && !v9 )
  {
    _interlockedbittestandset((volatile signed __int32 *)&a1->116 + 1, 0);
  }
  v11 = a1->IdealProcessor;
  v12 = a1->UserIdealProcessor;
  a1->ThreadLock = 0LL;
  if ( (xmmword_140D1EAD0 & 0x8000000) != 0 )
  {
    EtwTraceIdealProcessor((__int64)a1, 0x546u, IdealProcessor, v11);
    if ( (xmmword_140D1EAD0 & 0x8000000) != 0 )
    {
      EtwTraceIdealProcessor((__int64)a1, 0x547u, UserIdealProcessor, v12);
    }
  }
  if ( (_DWORD)KiIrqlFlags )
  {
    v16 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v16 <= 0xFu && CurrentIrql <= 0xFu && v16 >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v18 = CurrentPrcb->SchedulerAssist;
      v19 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
      v20 = (v19 & v18[5]) == 0;
      v18[5] &= v19;
      if ( v20 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(CurrentIrql);
  if ( a3 )
  {
    *a3 = v21;
  }
  return (unsigned int)v10;
}
