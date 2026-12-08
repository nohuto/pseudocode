/*
 * XREFs of ??1CDrawListBatchManager@@IEAA@XZ
 * Callers:
 *     ??1CD2DContext@@UEAA@XZ
 * Callees:
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z
 *     ?DestroyDeviceResources@CDrawListBatchManager@@IEAAXXZ
 *     ?InternalRelease@?$CMILRefCountBaseT@UIMILRefCount@@@@IEAAKXZ
 */

void __fastcall CDrawListBatchManager::~CDrawListBatchManager(volatile signed __int32 **this)
{
  volatile signed __int32 *v2; // rdi
  volatile signed __int32 *v3; // rcx
  volatile signed __int32 *v4; // rcx

  CDrawListBatchManager::DestroyDeviceResources((CDrawListBatchManager *)this);
  v2 = this[17];
  if ( v2 )
  {
    *(_QWORD *)v2 = &CBatchOptimizer::`vftable';
    `vector destructor iterator'(
      (char *)v2 + 80,
      520LL,
      8LL,
      (void (__fastcall *)(char *))SharedStateLayer::~SharedStateLayer);
    operator delete((void *)v2);
  }
  v3 = this[16];
  if ( v3 )
  {
    CMILRefCountBaseT<IMILRefCount>::InternalRelease(v3 + 2);
  }
  v4 = this[15];
  if ( v4 )
  {
    CMILRefCountBaseT<IMILRefCount>::InternalRelease(v4);
  }
  DynArrayImpl<0>::~DynArrayImpl<0>((__int64)(this + 10));
  DynArrayImpl<0>::~DynArrayImpl<0>((__int64)(this + 5));
  DynArrayImpl<0>::~DynArrayImpl<0>((__int64)this);
}
