/*
 * XREFs of ?HampDepGroupCreate@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAU_RM_HAM_ACTIVITY_HOST@@1PEAPEAU_HAM_DEPENDENCY_GROUP@@@Z
 * Callers:
 *     ?HampDepGroupEnsureHostDisposition@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@0PEAPEAU_HAM_DEPENDENCY_GROUP@@@Z
 * Callees:
 *     ?HampAllocateHeap@@YAPEAX_K@Z
 *     ?HampDepGroupAddHost@@YAXPEAU_HAM_DEPENDENCY_GROUP@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampDepGroupDereference@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupEnterStateChangeUnsafe@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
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
  unsigned int v9; // edi
  _RTL_CONDITION_VARIABLE *v10; // rbx
  NTSTATUS v11; // eax
  int v12; // esi

  Heap = (_RTL_CONDITION_VARIABLE *)HampAllocateHeap(0x88uLL);
  v9 = 0;
  v10 = Heap;
  if ( Heap )
  {
    HampDepGroupInitialize(a1, Heap);
    v11 = TpAllocWork(
            (PTP_WORK *)&v10[15],
            HampDepGroupStateWorker,
            v10,
            (PTP_CALLBACK_ENVIRON)((char *)v10[4].Ptr + 976));
    v12 = 0;
    if ( v11 < 0 )
    {
      v12 = v11;
    }
    if ( v12 < 0 )
    {
      HampDepGroupDereference((struct _HAM_DEPENDENCY_GROUP *)v10);
      return (unsigned int)v12;
    }
    else
    {
      HampDepGroupEnterStateChangeUnsafe((struct _HAM_DEPENDENCY_GROUP *)v10);
      ++v10[14].Ptr;
      HampDepGroupAddHost((struct _HAM_DEPENDENCY_GROUP *)v10, a2);
      HampDepGroupAddHost((struct _HAM_DEPENDENCY_GROUP *)v10, a3);
      HampManagerAddDependencyGroup(a1, (struct _HAM_DEPENDENCY_GROUP *)v10);
      *a4 = v10;
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v9;
}
