/*
 * XREFs of ?GetUserClassID@CDefViewPersistHistory@@UEAAJPEAU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefViewPersistHistory::GetUserClassID(CDefViewPersistHistory *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = CLSID_DefViewPersistHistory;
  return result;
}
