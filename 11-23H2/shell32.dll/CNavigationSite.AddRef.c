/*
 * XREFs of ?AddRef@CNavigationSite@@WDA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CTasksFolder@@UEAAKXZ
 */

__int64 __fastcall CNavigationSite::AddRef(__int64 a1)
{
  return CTasksFolder::AddRef((CTasksFolder *)(a1 - 48));
}
