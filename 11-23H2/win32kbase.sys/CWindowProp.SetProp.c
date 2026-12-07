/*
 * XREFs of ?SetProp@CWindowProp@@QEAAHPEAUtagWND@@@Z
 * Callers:
 *     ?SetGroupedFGBoost@GroupedFGBoostProp@@SAJPEAUtagWND@@KPEAPEAU_EPROCESS@@@Z
 * Callees:
 *     ?LockRefactorStagingAssertOwned@@YAXAEBUtagObjLock@@@Z
 *     _guard_dispatch_icall_nop
 *     RealInternalRemoveProp
 *     RealInternalSetProp
 */

__int64 __fastcall CWindowProp::SetProp(CWindowProp *this, unsigned __int64 a2)
{
  int v4; // ebx
  CWindowProp *v5; // rax
  CWindowProp *v6; // rdx
  unsigned int v7; // ebx
  __int64 result; // rax

  v4 = (*(unsigned __int16 (__fastcall **)(CWindowProp *))(*(_QWORD *)this + 8LL))(this);
  LockRefactorStagingAssertOwned(*(struct _KTHREAD ***)(a2 + 144));
  v5 = (CWindowProp *)RealInternalRemoveProp(*(_QWORD *)(a2 + 144), v4, 1);
  v6 = v5;
  if ( v5 && v5 != this )
  {
    (**(void (__fastcall ***)(CWindowProp *))v5)(v5);
  }
  v7 = (*(unsigned __int16 (__fastcall **)(CWindowProp *, CWindowProp *))(*(_QWORD *)this + 8LL))(this, v6);
  LockRefactorStagingAssertOwned(*(struct _KTHREAD ***)(a2 + 144));
  result = RealInternalSetProp(*(_QWORD *)(a2 + 144), v7, (__int64)this, 32769);
  *((_QWORD *)this + 2) = a2 & -(__int64)((_DWORD)result != 0);
  return result;
}
