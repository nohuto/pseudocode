/*
 * XREFs of ?HampWakeContextFindOrCreate@@YAJPEAU_HAM_WAKE_REFERENCE_MANAGER@@_KPEAXPEAPEAU_CEM_RC_OBJECT@@@Z
 * Callers:
 *     ?HampHostAllocateState@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 * Callees:
 *     ?HampWakeContextAllocateState@@YAJPEAU_HAM_HOST_WAKE_CONTEXT@@PEAX@Z
 *     ?HampWakeContextInitialize@@YAXPEAU_HAM_WAKE_REFERENCE_MANAGER@@_KKPEAU_HAM_HOST_WAKE_CONTEXT@@@Z
 *     ?HampWakeContextStart@@YAJPEAU_HAM_HOST_WAKE_CONTEXT@@@Z
 *     ?HampWakeManagerAcquireLockShared@@YAXPEAU_HAM_WAKE_REFERENCE_MANAGER@@@Z
 *     ?HampWakeManagerReleaseLockShared@@YAXPEAU_HAM_WAKE_REFERENCE_MANAGER@@@Z
 *     __security_check_cookie
 *     CemRcObjectDereference
 *     CemRcTableFindOrInsertEx
 */

__int64 __fastcall HampWakeContextFindOrCreate(
        struct _HAM_WAKE_REFERENCE_MANAGER *a1,
        void *a2,
        void *a3,
        struct _CEM_RC_OBJECT **a4)
{
  _RTL_SRWLOCK *Heap; // rdi
  unsigned int v9; // r15d
  __int64 v10; // rdx
  NTSTATUS State; // ebx
  __int64 v12; // rdx
  __int64 v13; // rdx
  int ReturnLength; // [rsp+20h] [rbp-98h]
  ULONG v16; // [rsp+30h] [rbp-88h] BYREF
  __int64 v17; // [rsp+38h] [rbp-80h] BYREF
  void *v18; // [rsp+40h] [rbp-78h] BYREF
  unsigned int v19; // [rsp+48h] [rbp-70h]
  _BYTE JobInformation[32]; // [rsp+50h] [rbp-68h] BYREF
  unsigned int v21; // [rsp+70h] [rbp-48h]

  Heap = (_RTL_SRWLOCK *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0xC0uLL);
  if ( !Heap )
  {
    return (unsigned int)-1073741801;
  }
  NtQueryInformationJobObject(a3, JobObjectReserved13Information, JobInformation, 0x24u, &v16);
  v9 = v21;
  HampWakeContextInitialize(a1, a2, v21, Heap);
  State = HampWakeContextAllocateState(Heap, a3);
  if ( State < 0 )
  {
    goto LABEL_11;
  }
  HampWakeManagerAcquireLockShared((_RTL_SRWLOCK *)a1, v10);
  if ( (*((_BYTE *)a1 + 104) & 1) != 0 )
  {
    State = STATUS_SYSTEM_SHUTDOWN;
    HampWakeManagerReleaseLockShared((_RTL_SRWLOCK *)a1, v12);
    goto LABEL_11;
  }
  v18 = a2;
  v19 = v9;
  CemRcTableFindOrInsertEx(
    (PRTL_RB_TREE)a1 + 2,
    (__int64)&v18,
    (__int64 (__fastcall *)(__int64, unsigned __int64))HampWakeContextTreeCompareByHostId,
    (_RTL_BALANCED_NODE *)Heap,
    ReturnLength,
    (_RTL_BALANCED_NODE **)&v17);
  HampWakeManagerReleaseLockShared((_RTL_SRWLOCK *)a1, v13);
  if ( (_RTL_SRWLOCK *)v17 != Heap )
  {
    *a4 = (struct _CEM_RC_OBJECT *)v17;
    State = 0;
    goto LABEL_11;
  }
  State = HampWakeContextStart(Heap);
  if ( State < 0 )
  {
LABEL_11:
    CemRcObjectDereference(Heap);
    return (unsigned int)State;
  }
  *a4 = (struct _CEM_RC_OBJECT *)Heap;
  return 0;
}
