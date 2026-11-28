/*
 * XREFs of ?GetClassID@CResultsFolder@@WBA@EAAJPEAU_GUID@@@Z @ 0x180177FC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CResultsFolder::GetClassID(__int64 a1, struct _GUID *a2)
{
  return CResultsFolder::GetClassID((CResultsFolder *)(a1 - 16), a2);
}
