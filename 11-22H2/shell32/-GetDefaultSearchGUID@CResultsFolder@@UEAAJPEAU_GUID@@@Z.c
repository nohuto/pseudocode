/*
 * XREFs of ?GetDefaultSearchGUID@CResultsFolder@@UEAAJPEAU_GUID@@@Z @ 0x1800E9980
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CResultsFolder::GetDefaultSearchGUID(CResultsFolder *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 2147500033LL;
  *a2 = GUID_NULL;
  return result;
}
