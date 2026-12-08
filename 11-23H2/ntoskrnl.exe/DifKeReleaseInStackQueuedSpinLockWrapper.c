/*
 * XREFs of DifKeReleaseInStackQueuedSpinLockWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

void __fastcall DifKeReleaseInStackQueuedSpinLockWrapper(signed __int64 a1)
{
  __int64 *APIThunkContextById; // rax
  __int64 *v3; // rdi
  int v4; // eax
  PVOID ReturnAddressForWrappers; // rax
  __int64 *i; // rbx
  unsigned __int64 v7; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v11; // eax
  bool v12; // zf
  _QWORD **v13; // rdi
  _QWORD *j; // rbx
  __int128 v15; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]

  v15 = 0LL;
  APIThunkContextById = DifGetAPIThunkContextById(288);
  v3 = APIThunkContextById;
  if ( !APIThunkContextById )
  {
    goto LABEL_17;
  }
  if ( ViVerifierEnabled && (VfRuleClasses & 0xFF217644) != 0 || (VfRuleClasses & 0x800000000LL) == 0 )
  {
    if ( (*((_DWORD *)APIThunkContextById + 3) & 0x20) != 0 )
    {
      goto LABEL_12;
    }
    goto LABEL_10;
  }
  v4 = *((_DWORD *)APIThunkContextById + 3);
  if ( (v4 & 0x18) == 0 )
  {
    if ( (v4 & 4) == 0 )
    {
      goto LABEL_12;
    }
LABEL_10:
    ReturnAddressForWrappers = DifGetReturnAddressForWrappers();
    goto LABEL_11;
  }
  ReturnAddressForWrappers = retaddr;
LABEL_11:
  *(_QWORD *)&v15 = ReturnAddressForWrappers;
LABEL_12:
  *((_QWORD *)&v15 + 1) = a1;
  for ( i = (__int64 *)v3[4]; i != v3 + 4; i = (__int64 *)*i )
  {
    if ( i != (__int64 *)16 )
    {
      ((void (__fastcall *)(__int128 *))*(i - 1))(&v15);
    }
  }
LABEL_17:
  KxReleaseQueuedSpinLock((_KLOCK_QUEUE_HANDLE *)a1);
  v7 = *(unsigned __int8 *)(a1 + 16);
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && (unsigned __int8)v7 <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v11 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v7 + 1));
      v12 = (v11 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v11;
      if ( v12 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(v7);
  if ( v3 )
  {
    v13 = (_QWORD **)(v3 + 6);
    for ( j = *v13; j != v13; j = (_QWORD *)*j )
    {
      if ( j != (_QWORD *)16 )
      {
        ((void (__fastcall *)(__int128 *))*(j - 1))(&v15);
      }
    }
  }
}
