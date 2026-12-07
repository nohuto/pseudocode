/*
 * XREFs of ?CoAllocString@@YAJPEBGPEAPEAG@Z
 * Callers:
 *     ?_OriginalPath@CBitBucket@@CAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z
 *     ?CloneFrom@RECOVERY_ENTRY@@QEAAJPEAPEAU_HashTable@@PEBU1@@Z
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z
 *     ?ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z
 *     ?GetIcon@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 */

__int64 __fastcall CoAllocString(const unsigned __int16 *a1, char **a2)
{
  unsigned __int64 v2; // r9
  int v4; // [rsp+20h] [rbp-18h]

  v2 = -1LL;
  do
  {
    ++v2;
  }
  while ( a1[v2] );
  return _AllocStringWorker<CTCoAllocPolicy>((__int64)a1, (__int64)a2, a1, v2, v4, a2);
}
