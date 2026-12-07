/*
 * XREFs of ?Initialize@ResourceManager@ExecutionModel@@QEAAJPEAU_RM_SERVICE_GLOBALS@@PEAVModernResourceEnforcer@@@Z
 * Callers:
 *     ?CreateResourceManager@ExecutionModel@@YAJPEAU_RM_SERVICE_GLOBALS@@PEAVModernResourceEnforcer@@PEAPEAVResourceManager@1@@Z
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z
 *     ?CreatePendingRequestWorkItems@ResourceManager@ExecutionModel@@QEAAJXZ
 *     ?InitializePools@ResourceManager@ExecutionModel@@QEAAJXZ
 */

int __fastcall ExecutionModel::ResourceManager::Initialize(
        ExecutionModel::ResourceManager *this,
        struct _RM_SERVICE_GLOBALS *a2,
        struct IUnknown **a3)
{
  struct IUnknown *v4; // rdx
  int result; // eax

  *((_QWORD *)this + 16) = a2;
  if ( a3 )
  {
    v4 = (struct IUnknown *)(((unsigned __int64)this + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
    if ( a3[36] != v4 )
    {
      ATL::AtlComPtrAssign(a3 + 36, v4);
    }
  }
  result = ExecutionModel::ResourceManager::InitializePools((struct IUnknown **)this);
  if ( result >= 0 )
  {
    result = ExecutionModel::ResourceManager::CreatePendingRequestWorkItems(this);
    if ( result >= 0 )
    {
      return 0;
    }
  }
  return result;
}
