/*
 * XREFs of DifKeReleaseSpinLockWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 */

void __fastcall DifKeReleaseSpinLockWrapper(volatile signed __int64 *a1, unsigned __int8 a2)
{
  unsigned __int64 v2; // rbp
  __int64 *APIThunkContextById; // rax
  __int64 *v5; // rdi
  int v6; // eax
  PVOID ReturnAddressForWrappers; // rax
  __int64 *i; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v12; // eax
  bool v13; // zf
  _QWORD **v14; // rdi
  _QWORD *j; // rbx
  __int128 v16; // [rsp+20h] [rbp-28h] BYREF
  volatile signed __int64 *v17; // [rsp+30h] [rbp-18h]
  void *retaddr; // [rsp+48h] [rbp+0h]

  v2 = a2;
  v16 = 0LL;
  v17 = 0LL;
  APIThunkContextById = DifGetAPIThunkContextById(296);
  v5 = APIThunkContextById;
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
  v6 = *((_DWORD *)APIThunkContextById + 3);
  if ( (v6 & 0x18) == 0 )
  {
    if ( (v6 & 4) == 0 )
    {
      goto LABEL_12;
    }
LABEL_10:
    ReturnAddressForWrappers = DifGetReturnAddressForWrappers();
    goto LABEL_11;
  }
  ReturnAddressForWrappers = retaddr;
LABEL_11:
  *(_QWORD *)&v16 = ReturnAddressForWrappers;
LABEL_12:
  v17 = a1;
  BYTE8(v16) = v2;
  for ( i = (__int64 *)v5[4]; i != v5 + 4; i = (__int64 *)*i )
  {
    if ( i != (__int64 *)16 )
    {
      ((void (__fastcall *)(__int128 *))*(i - 1))(&v16);
    }
  }
LABEL_17:
  KxReleaseSpinLock(a1);
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && (unsigned __int8)v2 <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v12 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v2 + 1));
      v13 = (v12 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v12;
      if ( v13 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(v2);
  if ( v5 )
  {
    v14 = (_QWORD **)(v5 + 6);
    for ( j = *v14; j != v14; j = (_QWORD *)*j )
    {
      if ( j != (_QWORD *)16 )
      {
        ((void (__fastcall *)(__int128 *))*(j - 1))(&v16);
      }
    }
  }
}
