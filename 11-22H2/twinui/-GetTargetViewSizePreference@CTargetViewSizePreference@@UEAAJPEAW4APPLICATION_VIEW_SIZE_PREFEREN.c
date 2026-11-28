/*
 * XREFs of ?GetTargetViewSizePreference@CTargetViewSizePreference@@UEAAJPEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@@Z @ 0x180093D60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTargetViewSizePreference::GetTargetViewSizePreference(
        CTargetViewSizePreference *this,
        enum APPLICATION_VIEW_SIZE_PREFERENCE *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 12);
  return 0LL;
}
