/*
 * XREFs of ?Release@CSelectionManager@@UEAAKXZ @ 0x1800DD2E0
 * Callers:
 *     ?CSelectionManager_CreateInstance@@YAJPEAUHWND__@@PEAPEAVCSelectionManager@@@Z @ 0x1800DD230 (-CSelectionManager_CreateInstance@@YAJPEAUHWND__@@PEAPEAVCSelectionManager@@@Z.c)
 *     ??1CListViewHost@@EEAA@XZ @ 0x18055F1EC (--1CListViewHost@@EEAA@XZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CSelectionManager@@AEAA@XZ @ 0x18055F3A4 (--1CSelectionManager@@AEAA@XZ.c)
 */

__int64 __fastcall CSelectionManager::Release(CSelectionManager *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CSelectionManager::~CSelectionManager(this);
    operator delete(this, 0x48uLL);
  }
  return v2;
}
