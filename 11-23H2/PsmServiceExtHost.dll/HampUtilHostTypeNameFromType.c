/*
 * XREFs of ?HampUtilHostTypeNameFromType@@YAPEBGK@Z
 * Callers:
 *     ?HampUtilQueryHostHistoricCommitUse@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@PEA_K@Z
 *     ?HampUtilSaveHostHistoricCommitUse@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@_K@Z
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall HampUtilHostTypeNameFromType(int a1)
{
  if ( a1 == 4 )
  {
    return L"Pure";
  }
  if ( a1 == 8 )
  {
    return L"System";
  }
  if ( a1 != 2 )
  {
    NT_ASSERT("!"HampUtilHostTypeNameFromType bad host type"");
  }
  return L"Mixed";
}
