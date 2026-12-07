/*
 * XREFs of ?Release@CRecycleBinManager@@UEAAKXZ
 * Callers:
 *     ??1CRecycleBinEnumMgr@@AEAA@XZ
 *     ?_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z
 *     ?Release@CRecycleBinManager@@W7EAAKXZ
 * Callees:
 *     ??1CRecycleBinManager@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall CRecycleBinManager::Release(CRecycleBinManager *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CRecycleBinManager::~CRecycleBinManager(this);
    operator delete(this);
  }
  return v2;
}
