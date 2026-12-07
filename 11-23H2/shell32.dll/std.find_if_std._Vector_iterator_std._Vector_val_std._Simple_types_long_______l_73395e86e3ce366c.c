/*
 * XREFs of std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_long_______lambda_218aff451f013ebdb1f414487f66e92f___
 * Callers:
 *     ?ReIndexAllItemsInLibrary@LibraryQueryFolder@@CAXAEBU_GUID@@V?$tip_test@U_tip_IndexerUpToDateForFolderScope@@@tip@@@Z
 * Callees:
 *     <none>
 */

int **__fastcall std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_long_______lambda_218aff451f013ebdb1f414487f66e92f___(
        int **a1,
        int *a2,
        int *a3)
{
  int **result; // rax

  result = a1;
  while ( a2 != a3 && *a2 >= 0 )
  {
    ++a2;
  }
  *a1 = a2;
  return result;
}
