/*
 * XREFs of ?ResourceSetFactory@ResourceSet@ExecutionModel@@CAJ_KPEAVBaseResourceSet@2@PEAU_RM_ACTIVITY_HOST@@PEAXPEAPEAV12@@Z
 * Callers:
 *     ?AcquireResourceSet@ResourceManager@ExecutionModel@@QEAAJPEBU_ResourceSetInfo@2@PEAU_RM_ACTIVITY_HOST@@PEAXPEAUIResourceSetCallback@2@_KPEAPEAVResourceSet@2@@Z
 * Callees:
 *     ??0ResourceSet@ExecutionModel@@AEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?HampAllocateHeap@@YAPEAX_K@Z
 *     ?RmpObjectRelease@@YAXPEAU_RM_OBJECT_HEADER@@@Z
 *     ?RmpObjectTableAddObjectWithLock@@YAXPEAU_RM_OBJECT_TABLE@@PEAU_RM_OBJECT_HEADER@@@Z
 *     ?RmpSystemDuplicateHandle@@YAJPEAXKPEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall ExecutionModel::ResourceSet::ResourceSetFactory(
        void *a1,
        struct ExecutionModel::BaseResourceSet *a2,
        struct _RM_ACTIVITY_HOST *a3,
        void *a4,
        struct ExecutionModel::ResourceSet **a5)
{
  HANDLE *Heap; // rax
  HANDLE *v10; // rsi
  ExecutionModel::ResourceSet *v11; // rax
  ExecutionModel::ResourceSet *v12; // rax
  struct ExecutionModel::ResourceSet *v13; // r14
  _RTL_SRWLOCK *v14; // rdi
  NTSTATUS v15; // ebx

  Heap = (HANDLE *)HampAllocateHeap(0x50uLL);
  v10 = Heap;
  if ( !Heap )
  {
    v15 = STATUS_NO_MEMORY;
    return v15 | 0x10000000u;
  }
  Heap[6] = 0LL;
  Heap[7] = 0LL;
  Heap[8] = 0LL;
  Heap[9] = 0LL;
  *Heap = 0LL;
  Heap[3] = 0LL;
  *((_DWORD *)Heap + 11) = 0;
  Heap[4] = a1;
  Heap[2] = HANDLE_FLAG_INHERIT;
  *((_DWORD *)Heap + 10) = 1;
  Heap[1] = (HANDLE)(HIBYTE(a1)
                   + 37
                   * (BYTE6(a1)
                    + 37
                    * (BYTE5(a1)
                     + 37
                     * (BYTE4(a1)
                      + 37 * (BYTE3(a1) + 37 * (BYTE2(a1) + 37 * (BYTE1(a1) + 37 * ((unsigned __int8)a1 + 11623883LL))))))));
  if ( a4 )
  {
    v15 = RmpSystemDuplicateHandle(a4, 1u, Heap + 7);
    if ( v15 < 0 )
    {
      goto LABEL_10;
    }
  }
  v11 = (ExecutionModel::ResourceSet *)operator new(0x6D0uLL);
  if ( !v11 || (v12 = ExecutionModel::ResourceSet::ResourceSet(v11), (v13 = v12) == 0LL) )
  {
    v15 = STATUS_NO_MEMORY;
LABEL_10:
    RmpObjectRelease((char *)v10);
    return v15 | 0x10000000u;
  }
  *((_QWORD *)v12 + 8) = a2;
  *((_DWORD *)v12 + 4) = *((_DWORD *)a2 + 4);
  *((_QWORD *)v12 + 3) = *((_QWORD *)a2 + 3);
  *((_QWORD *)v12 + 159) = *((_QWORD *)a2 + 159);
  if ( _InterlockedIncrement64((volatile signed __int64 *)a3 + 2) <= 1 )
  {
    __fastfail(0xEu);
  }
  *((_QWORD *)v12 + 165) = a3;
  if ( _InterlockedIncrement64((volatile signed __int64 *)v10 + 2) <= 1 )
  {
    __fastfail(0xEu);
  }
  *((_QWORD *)v12 + 164) = v10;
  *((_QWORD *)v12 + 215) = v10[4];
  (*(void (__fastcall **)(ExecutionModel::ResourceSet *))(*(_QWORD *)v12 + 8LL))(v12);
  v10[6] = v13;
  v14 = *(_RTL_SRWLOCK **)(*((_QWORD *)v13 + 3) + 128LL);
  RtlAcquireSRWLockExclusive(v14 + 69);
  RmpObjectTableAddObjectWithLock((unsigned __int64)&v14[67], (struct _RM_OBJECT_HEADER *)v10);
  RtlReleaseSRWLockExclusive(v14 + 69);
  v15 = 0;
  *a5 = v13;
  return v15 | 0x10000000u;
}
