/*
 * XREFs of ?Release@ResourceManager@ExecutionModel@@UEAAKXZ
 * Callers:
 *     ?Release@ResourceManager@ExecutionModel@@W7EAAKXZ
 * Callees:
 *     ??1ResourceManager@ExecutionModel@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 */

__int64 __fastcall ExecutionModel::ResourceManager::Release(ExecutionModel::ResourceManager *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    ExecutionModel::ResourceManager::~ResourceManager(this);
    operator delete(this);
  }
  return v2;
}
