/*
 * XREFs of ?Allocate@FxNPagedLookasideListFromPool@@UEAAJPEAPEAVFxMemoryObject@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0FxMemoryBufferFromPoolLookaside@@QEAA@PEAU_FX_DRIVER_GLOBALS@@PEAVFxLookasideList@@_KPEAX@Z
 *     ?FxObjectAndHandleHeaderInit@@YAPEAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAU_WDF_OBJECT_ATTRIBUTES@@W4FxObjectType@@@Z
 *     ?InitObjectAlloc@FxLookasideList@@IEAAPEAXPEAX@Z
 *     _guard_dispatch_icall_nop
 *     FxAllocateFromNPagedLookasideList
 */

__int64 __fastcall FxNPagedLookasideListFromPool::Allocate(
        FxNPagedLookasideListFromPool *this,
        FxMemoryObject **PPMemory)
{
  FX_POOL_TRACKER *v4; // rax
  FxMemoryObject *v5; // rdi
  FX_POOL **inited; // rbp
  unsigned __int64 v8; // rdx
  PSLIST_ENTRY v9; // r14
  FxMemoryBufferFromPoolLookaside *v10; // rax
  FxMemoryObject *v11; // rax

  v4 = (FX_POOL_TRACKER *)FxAllocateFromNPagedLookasideList(&this->m_ObjectLookaside, (unsigned __int64)PPMemory);
  v5 = 0LL;
  if ( !v4 )
  {
    return 3221225626LL;
  }
  inited = FxLookasideList::InitObjectAlloc(this, v4);
  v9 = FxAllocateFromNPagedLookasideList(&this->m_PoolLookaside, v8);
  if ( !v9 )
  {
    this->Reclaim(this, (FxMemoryBufferFromLookaside *)inited);
    return 3221225626LL;
  }
  v10 = (FxMemoryBufferFromPoolLookaside *)FxObjectAndHandleHeaderInit(
                                             this->m_Globals,
                                             inited,
                                             0x90u,
                                             &this->m_MemoryAttributes,
                                             FxObjectTypeExternal);
  if ( v10 )
  {
    FxMemoryBufferFromPoolLookaside::FxMemoryBufferFromPoolLookaside(v10, this->m_Globals, this, this->m_BufferSize, v9);
    v5 = v11;
  }
  *PPMemory = v5;
  return 0LL;
}
