/*
 * XREFs of ?ResourceSetFactory@ResourceSet@ExecutionModel@@CAJ_KPEAVBaseResourceSet@2@PEAU_RM_ACTIVITY_HOST@@PEAXPEAPEAV12@@Z
 * Callers:
 *     ?CreateInstance@ResourceSet@ExecutionModel@@SAJPEAVBaseResourceSet@2@PEBU_ResourceSetInfo@2@PEAXPEAUIResourceSetCallback@2@PEAU_RM_ACTIVITY_HOST@@W4_RM_REVOKE_REASON_INTERNAL@@_KPEAPEAV12@@Z
 * Callees:
 *     ??0ResourceSet@ExecutionModel@@AEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?HampAllocateHeap@@YAPEAX_K@Z
 *     ?RmpObjectHeaderInitialize@@YAXPEAU_RM_OBJECT_HEADER@@_KW4_HAM_OBJECT_TYPE@@@Z
 *     ?RmpObjectRelease@@YAXPEAU_RM_OBJECT_HEADER@@@Z
 *     ?RmpObjectTableAddObject@@YAXPEAU_RM_OBJECT_TABLE@@PEAU_RM_OBJECT_HEADER@@@Z
 *     ?RmpResourceSetAssociateWithEmSet@@YAXPEAU_RM_RESOURCE_SET@@PEAVResourceSet@ExecutionModel@@@Z
 *     ?RmpSystemDuplicateHandle@@YAJPEAXKPEAPEAX@Z
 *     memset_0
 */

__int64 __fastcall ExecutionModel::ResourceSet::ResourceSetFactory(
        __int64 a1,
        struct ExecutionModel::BaseResourceSet *a2,
        struct _RM_ACTIVITY_HOST *a3,
        void *a4,
        struct ExecutionModel::ResourceSet **a5)
{
  PVOID Heap; // rax
  __int64 v10; // rdi
  NTSTATUS v11; // ebx
  ExecutionModel::ResourceSet *v12; // rax
  ExecutionModel::ResourceSet *v13; // rax
  struct ExecutionModel::ResourceSet *v14; // rbx

  Heap = HampAllocateHeap(0x50uLL);
  v10 = (__int64)Heap;
  if ( !Heap )
  {
    v11 = STATUS_NO_MEMORY;
    return v11 | 0x10000000u;
  }
  memset_0(Heap, 0, 0x50uLL);
  RmpObjectHeaderInitialize(v10, a1, 1);
  if ( a4 )
  {
    v11 = RmpSystemDuplicateHandle(a4, 1u, (PHANDLE)(v10 + 56));
    if ( v11 < 0 )
    {
LABEL_11:
      RmpObjectRelease((struct _RM_OBJECT_HEADER *)v10);
      return v11 | 0x10000000u;
    }
  }
  v12 = (ExecutionModel::ResourceSet *)operator new(0x6D0uLL);
  if ( !v12 || (v13 = ExecutionModel::ResourceSet::ResourceSet(v12), (v14 = v13) == 0LL) )
  {
    v11 = STATUS_NO_MEMORY;
    goto LABEL_11;
  }
  *((_QWORD *)v13 + 8) = a2;
  *((_DWORD *)v13 + 4) = *((_DWORD *)a2 + 4);
  *((_QWORD *)v13 + 3) = *((_QWORD *)a2 + 3);
  *((_QWORD *)v13 + 159) = *((_QWORD *)a2 + 159);
  if ( _InterlockedIncrement64((volatile signed __int64 *)a3 + 2) <= 1 )
  {
    __fastfail(0xEu);
  }
  *((_QWORD *)v13 + 165) = a3;
  RmpResourceSetAssociateWithEmSet((struct _RM_RESOURCE_SET *)v10, v13);
  RmpObjectTableAddObject(
    (_RTL_SRWLOCK *)(*(_QWORD *)(*((_QWORD *)v14 + 3) + 128LL) + 536LL),
    (struct _RM_OBJECT_HEADER *)v10);
  *a5 = v14;
  v11 = 0;
  return v11 | 0x10000000u;
}
