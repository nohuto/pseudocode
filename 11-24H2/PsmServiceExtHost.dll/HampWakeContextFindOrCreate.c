/*
 * XREFs of ?HampWakeContextFindOrCreate@@YAJPEAU_HAM_WAKE_REFERENCE_MANAGER@@_KPEAXPEAPEAU_CEM_RC_OBJECT@@@Z
 * Callers:
 *     ?HampHostAllocateState@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 * Callees:
 *     ?HampAllocateHeap@@YAPEAX_K@Z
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
        __int64 a2,
        void *a3,
        struct _CEM_RC_OBJECT **a4)
{
  struct _HAM_HOST_WAKE_CONTEXT *Heap; // rdi
  unsigned int v9; // r12d
  NTSTATUS State; // ebx
  int ReturnLength; // [rsp+20h] [rbp-60h]
  ULONG v13; // [rsp+30h] [rbp-50h] BYREF
  __int64 v14; // [rsp+38h] [rbp-48h] BYREF
  __int128 v15; // [rsp+40h] [rbp-40h] BYREF
  _OWORD JobInformation[2]; // [rsp+50h] [rbp-30h] BYREF
  unsigned int v17; // [rsp+70h] [rbp-10h]

  v14 = 0LL;
  v15 = 0LL;
  Heap = (struct _HAM_HOST_WAKE_CONTEXT *)HampAllocateHeap(0xC0uLL);
  if ( !Heap )
  {
    return (unsigned int)-1073741801;
  }
  v13 = 0;
  v17 = 0;
  memset(JobInformation, 0, sizeof(JobInformation));
  NtQueryInformationJobObject(a3, JobObjectReserved13Information, JobInformation, 0x24u, &v13);
  v9 = v17;
  HampWakeContextInitialize(a1, a2, v17, Heap);
  State = HampWakeContextAllocateState(Heap, a3);
  if ( State < 0 )
  {
    goto LABEL_8;
  }
  HampWakeManagerAcquireLockShared((_RTL_SRWLOCK *)a1);
  if ( (*((_BYTE *)a1 + 104) & 1) != 0 )
  {
    State = STATUS_SYSTEM_SHUTDOWN;
    HampWakeManagerReleaseLockShared((_RTL_SRWLOCK *)a1);
    goto LABEL_8;
  }
  *(_QWORD *)&v15 = a2;
  DWORD2(v15) = v9;
  CemRcTableFindOrInsertEx(
    (PRTL_RB_TREE)a1 + 2,
    (__int64)&v15,
    (__int64 (__fastcall *)(__int64, unsigned __int64))HampWakeContextTreeCompareByHostId,
    (_RTL_BALANCED_NODE *)Heap,
    ReturnLength,
    (_RTL_BALANCED_NODE **)&v14);
  HampWakeManagerReleaseLockShared((_RTL_SRWLOCK *)a1);
  if ( (struct _HAM_HOST_WAKE_CONTEXT *)v14 != Heap )
  {
    *a4 = (struct _CEM_RC_OBJECT *)v14;
    State = 0;
    goto LABEL_8;
  }
  State = HampWakeContextStart(Heap);
  if ( State < 0 )
  {
LABEL_8:
    CemRcObjectDereference(Heap);
    return (unsigned int)State;
  }
  *a4 = Heap;
  return 0;
}
