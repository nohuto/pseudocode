/*
 * XREFs of ??1CSelectionManager@@AEAA@XZ @ 0x1804A9D64
 * Callers:
 *     ?Release@CSelectionManager@@UEAAKXZ @ 0x1800B0290 (-Release@CSelectionManager@@UEAAKXZ.c)
 * Callees:
 *     DSA_DestroyCallback @ 0x18009DFA8 (DSA_DestroyCallback.c)
 *     ??$SafeRelease@UIItem@@@@YAXPEAPEAUIItem@@@Z @ 0x1800ECBB4 (--$SafeRelease@UIItem@@@@YAXPEAPEAUIItem@@@Z.c)
 */

void __fastcall CSelectionManager::~CSelectionManager(CSelectionManager *this)
{
  struct _DSA *v2; // rcx
  struct _DSA *v3; // rcx

  *(_QWORD *)this = &CSelectionManager::`vftable';
  v2 = (struct _DSA *)*((_QWORD *)this + 3);
  if ( v2 )
  {
    DSA_DestroyCallback(v2, CSelectionManager::s_ClearCheckedItemEntry, 0LL);
    *((_QWORD *)this + 3) = 0LL;
  }
  v3 = (struct _DSA *)*((_QWORD *)this + 2);
  if ( v3 )
  {
    DSA_DestroyCallback(v3, CSelectionManager::s_ClearSelectedItemEntry, 0LL);
    *((_QWORD *)this + 2) = 0LL;
  }
  SafeRelease<IItem>((__int64 *)this + 4);
  SafeRelease<IItem>((__int64 *)this + 6);
}
