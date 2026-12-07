/*
 * XREFs of ?Initialize@CD2DResource@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddResource@CD2DResourceManager@@QEAAXPEAVCD2DResource@@@Z
 */

__int64 __fastcall CD2DResource::Initialize(CD2DResourceManager **this)
{
  CD2DResourceManager::AddResource(this[3], (struct CD2DResource *)this);
  return 0LL;
}
