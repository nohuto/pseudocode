/*
 * XREFs of ?RmpActivityHostAllocateAndInitialize@@YAJPEAU_RM_SERVICE_GLOBALS@@PEAU_RM_PARTITION@@PEAU_RM_PSM_HOST_INFO@@PEAU_HAM_APPLICATION@@KPEAPEAU_RM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?RmHamFindOrCreateHost@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAU_RM_PSM_HOST_INFO@@KW4_HOST_GROUP@@PEAPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callees:
 *     ?HampAllocateHeap@@YAPEAX_K@Z
 *     ?HampFreeHeap@@YAXPEAX@Z
 *     ?HampHostAllocateState@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostInitialize@@YAXKPEAU_RM_PSM_HOST_INFO@@PEAU_HAM_APPLICATION@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmpEnforcementInfoInitializeCommon@@YAJPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpObjectHeaderInitialize@@YAXPEAU_RM_OBJECT_HEADER@@_KW4_HAM_OBJECT_TYPE@@@Z
 *     ?RmpPolicyResizeScratchBuffers@@YAJPEAU_RM_POLICY_WORK_BUFFER@@KK@Z
 *     ?RmpSystemDereferenceHostWithPsm@@YAXPEAU_RM_ACTIVITY_HOST@@PEAX@Z
 *     ?RmpSystemReferenceHostWithPsm@@YAJPEAU_RM_ACTIVITY_HOST@@KPEAPEAX@Z
 *     memset_0
 */

__int64 __fastcall RmpActivityHostAllocateAndInitialize(
        struct _RM_SERVICE_GLOBALS *a1,
        struct _RM_PARTITION *a2,
        struct _RM_PSM_HOST_INFO *a3,
        struct _HAM_APPLICATION *a4,
        unsigned int a5,
        struct _RM_ACTIVITY_HOST **a6)
{
  PVOID Heap; // rax
  __int64 v11; // rbx
  _QWORD *v12; // rax
  __int64 v13; // rcx
  int v14; // r8d
  int v15; // eax
  int State; // edi
  void *v18; // rdx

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
    v12 = (_QWORD *)(v11 + 1136);
    v13 = 2LL;
    do
    {
      v12[2] = 0LL;
      v12[1] = v12;
      *v12 = v12;
      v12 += 3;
      --v13;
    }
    while ( v13 );
    v14 = *((_DWORD *)a3 + 133);
    v15 = RmpPolicyResizeScratchBuffers((_RTL_BITMAP *)a2 + 10, ++*((_DWORD *)a2 + 52), v14);
    State = 0;
    if ( v15 < 0 )
    {
      State = v15;
    }
    if ( State < 0
      || (State = RmpEnforcementInfoInitializeCommon((char *)v11), State < 0)
      || (*(_DWORD *)(v11 + 1268) |= 0x180u,
          State = RmpSystemReferenceHostWithPsm(
                    (struct _RM_ACTIVITY_HOST *)v11,
                    2 * (a5 & 1) + 1,
                    (void **)(v11 + 1224)),
          State < 0)
      || (State = HampHostAllocateState(
                    (struct _RM_SERVICE_GLOBALS *)((char *)a1 + 2248),
                    (struct _RM_HAM_ACTIVITY_HOST *)(v11 + 64),
                    a5),
          State < 0) )
    {
      v18 = *(void **)(v11 + 1224);
      if ( v18 )
      {
        RmpSystemDereferenceHostWithPsm((struct _RM_ACTIVITY_HOST *)v11, v18);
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
