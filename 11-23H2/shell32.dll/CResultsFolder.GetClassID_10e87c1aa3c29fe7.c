/*
 * XREFs of ?GetClassID@CResultsFolder@@UEAAJPEAU_GUID@@@Z
 * Callers:
 *     ?GetClassID@CResultsFolder@@WBA@EAAJPEAU_GUID@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CResultsFolder::GetClassID(CResultsFolder *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = CLSID_ResultsFolder;
  return result;
}
