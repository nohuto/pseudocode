/*
 * XREFs of ?DestroyDeviceResources@CDrawListBatchManager@@IEAAXXZ
 * Callers:
 *     ??1CDrawListBatchManager@@IEAA@XZ
 *     ?DestroyDeviceResources@CD2DContext@@IEAAJXZ
 * Callees:
 *     ??_GCBatchCommand@@QEAAPEAXI@Z
 *     ?CloseCurrentDrawListEntryBatch@CDrawListBatchManager@@IEAA?AV?$com_ptr_t@VCDrawListEntryBatch@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?DestroyDeviceResources@CSharedDirect3DResources@CDrawListEntryBatch@@QEAAXXZ
 *     ?InternalRelease@?$CMILRefCountBaseT@UIMILRefCount@@@@IEAAKXZ
 */

void __fastcall CDrawListBatchManager::DestroyDeviceResources(CDrawListBatchManager *this)
{
  CDrawListEntryBatch::CSharedDirect3DResources *v2; // rcx
  volatile signed __int32 *v3; // rcx
  __int64 v4; // rsi
  __int64 v5; // rdi
  CBatchCommand *v6; // rcx
  __int64 v7; // rsi
  __int64 v8; // rdi
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  CDrawListBatchManager::CloseCurrentDrawListEntryBatch((__int64)this, &v9);
  if ( v9 )
  {
    CMILRefCountBaseT<IMILRefCount>::InternalRelease((volatile signed __int32 *)(v9 + 8));
  }
  v2 = (CDrawListEntryBatch::CSharedDirect3DResources *)*((_QWORD *)this + 15);
  if ( v2 )
  {
    CDrawListEntryBatch::CSharedDirect3DResources::DestroyDeviceResources(v2);
    v3 = (volatile signed __int32 *)*((_QWORD *)this + 15);
    *((_QWORD *)this + 15) = 0LL;
    if ( v3 )
    {
      CMILRefCountBaseT<IMILRefCount>::InternalRelease(v3);
    }
  }
  if ( *((_DWORD *)this + 16) )
  {
    v4 = *((unsigned int *)this + 16);
    v5 = 0LL;
    do
    {
      v6 = *(CBatchCommand **)(v5 + *((_QWORD *)this + 5));
      if ( v6 )
      {
        CBatchCommand::`scalar deleting destructor'(v6);
      }
      v5 += 8LL;
      --v4;
    }
    while ( v4 );
  }
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 18) = 0;
  if ( *((_DWORD *)this + 26) )
  {
    v7 = *((unsigned int *)this + 26);
    v8 = 0LL;
    do
    {
      CMILRefCountBaseT<IMILRefCount>::InternalRelease((volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)this + 10)
                                                                                             + v8)
                                                                                 + 8LL));
      v8 += 8LL;
      --v7;
    }
    while ( v7 );
  }
  *((_DWORD *)this + 26) = 0;
  *((_DWORD *)this + 28) = 0;
}
