/*
 * XREFs of ?Release@CSelectionManager@@UEAAKXZ
 * Callers:
 *     ??1CListViewHost@@EEAA@XZ
 *     ?CSelectionManager_CreateInstance@@YAJPEAUHWND__@@PEAPEAVCSelectionManager@@@Z
 * Callees:
 *     ??1CSelectionManager@@AEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall CSelectionManager::Release(CSelectionManager *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CSelectionManager::~CSelectionManager(this);
    operator delete(this);
  }
  return v2;
}
