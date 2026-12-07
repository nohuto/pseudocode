/*
 * XREFs of ?HampDepGroupCreate@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAU_RM_HAM_ACTIVITY_HOST@@1PEAPEAU_HAM_DEPENDENCY_GROUP@@@Z
 * Callers:
 *     ?HampDepGroupEnsureHostDisposition@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@0PEAPEAU_HAM_DEPENDENCY_GROUP@@@Z
 * Callees:
 *     ?HampDepGroupAddHost@@YAXPEAU_HAM_DEPENDENCY_GROUP@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampDepGroupDereference@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupInitialize@@YAXPEAU_HOST_ACTIVITY_MANAGER@@PEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampManagerAddDependencyGroup@@YAXPEAU_HOST_ACTIVITY_MANAGER@@PEAU_HAM_DEPENDENCY_GROUP@@@Z
 */

__int64 __fastcall HampDepGroupCreate(
        struct _HOST_ACTIVITY_MANAGER *a1,
        _RTL_BALANCED_NODE *a2,
        _RTL_BALANCED_NODE *a3,
        _RTL_CONDITION_VARIABLE **a4)
{
  _RTL_CONDITION_VARIABLE *Heap; // rax
  _RTL_CONDITION_VARIABLE *v9; // rbx
  NTSTATUS v10; // edi
  DWORD CurrentThreadId; // eax

  Heap = (_RTL_CONDITION_VARIABLE *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x88uLL);
  v9 = Heap;
  if ( Heap )
  {
    HampDepGroupInitialize(a1, Heap);
    v10 = TpAllocWork((PTP_WORK *)&v9[15], HampDepGroupStateWorker, v9, (PTP_CALLBACK_ENVIRON)((char *)v9[4].Ptr + 976));
    if ( v10 < 0 )
    {
      HampDepGroupDereference((volatile signed __int64 *)v9);
    }
    else
    {
      if ( _InterlockedIncrement64((volatile signed __int64 *)&v9[12]) <= 1 )
      {
        __fastfail(0xEu);
      }
      CurrentThreadId = GetCurrentThreadId();
      ++v9[14].Ptr;
      LODWORD(v9[16].Ptr) = CurrentThreadId;
      HampDepGroupAddHost((struct _HAM_DEPENDENCY_GROUP *)v9, a2);
      HampDepGroupAddHost((struct _HAM_DEPENDENCY_GROUP *)v9, a3);
      HampManagerAddDependencyGroup(a1, (struct _HAM_DEPENDENCY_GROUP *)v9);
      v10 = 0;
      *a4 = v9;
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)v10;
}
