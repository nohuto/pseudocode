/*
 * XREFs of ?RmpActivityHostAllocateAndInitialize@@YAJPEAU_RM_SERVICE_GLOBALS@@PEAU_RM_PARTITION@@PEAU_RM_PSM_HOST_INFO@@PEAU_HAM_APPLICATION@@KPEAPEAU_RM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?RmpActivityHostCreateHostPsm@@YAJPEAU_RM_SERVICE_GLOBALS@@PEAU_RM_PARTITION@@PEAU_RM_PSM_HOST_INFO@@PEAU_HAM_APPLICATION@@KPEAPEAU_RM_ACTIVITY_HOST@@@Z
 * Callees:
 *     ?HampAllocateHeap@@YAPEAX_K@Z
 *     ?HampFreeHeap@@YAXPEAX@Z
 *     ?HampHostAllocateState@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostInitialize@@YAXKPEAU_RM_PSM_HOST_INFO@@PEAU_HAM_APPLICATION@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmpEnforcementInfoInitializeCommon@@YAJPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpObjectHeaderInitialize@@YAXPEAU_RM_OBJECT_HEADER@@_KW4_HAM_OBJECT_TYPE@@@Z
 *     ?RmpPartitionAddRemoveHost@@YAJPEAU_RM_PARTITION@@JK@Z
 *     ?RmpSystemDereferenceHostWithPsm@@YAXPEAU_RM_ACTIVITY_HOST@@PEAX@Z
 *     ?RmpSystemReferenceHostWithPsm@@YAJPEAU_RM_ACTIVITY_HOST@@KPEAPEAX@Z
 *     memset_0
 */

__int64 __fastcall RmpActivityHostAllocateAndInitialize(
        _RTL_SRWLOCK *a1,
        struct _RM_PARTITION *a2,
        struct _RM_PSM_HOST_INFO *a3,
        struct _HAM_APPLICATION *a4,
        char a5,
        struct _RM_ACTIVITY_HOST **a6)
{
  PVOID Heap; // rax
  __int64 v11; // rbx
  int State; // edi
  _QWORD *v13; // rax
  __int64 v14; // rcx
  void *v15; // rdx

  Heap = HampAllocateHeap(0x5B8uLL);
  v11 = (__int64)Heap;
  if ( Heap )
  {
    memset_0(Heap, 0, 0x5B8uLL);
    *(_QWORD *)(v11 + 48) = a1;
    if ( _InterlockedIncrement64((volatile signed __int64 *)a2) <= 1 )
    {
      __fastfail(0xEu);
    }
    *(_QWORD *)(v11 + 56) = a2;
    RmpObjectHeaderInitialize(v11, *((_QWORD *)a3 + 68), 0);
    HampHostInitialize(a5, a3, a4, (struct _RM_HAM_ACTIVITY_HOST *)(v11 + 64));
    v13 = (_QWORD *)(v11 + 1136);
    v14 = 2LL;
    do
    {
      v13[2] = 0LL;
      v13[1] = v13;
      *v13 = v13;
      v13 += 3;
      --v14;
    }
    while ( v14 );
    State = RmpPartitionAddRemoveHost((_RTL_BITMAP *)a2, 1, *((_DWORD *)a3 + 133));
    if ( State < 0
      || (State = RmpEnforcementInfoInitializeCommon((struct _RM_ACTIVITY_HOST *)v11), State < 0)
      || (*(_DWORD *)(v11 + 1268) |= 0x180u,
          State = RmpSystemReferenceHostWithPsm(
                    (struct _RM_ACTIVITY_HOST *)v11,
                    2 * (a5 & 1u) + 1,
                    (void **)(v11 + 1224)),
          State < 0)
      || (State = HampHostAllocateState(a1 + 281, (struct _RM_HAM_ACTIVITY_HOST *)(v11 + 64), a5), State < 0) )
    {
      v15 = *(void **)(v11 + 1224);
      if ( v15 )
      {
        RmpSystemDereferenceHostWithPsm((struct _RM_ACTIVITY_HOST *)v11, v15);
      }
      HampFreeHeap((void *)v11);
    }
    else
    {
      State = 0;
      *a6 = (struct _RM_ACTIVITY_HOST *)v11;
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)State;
}
