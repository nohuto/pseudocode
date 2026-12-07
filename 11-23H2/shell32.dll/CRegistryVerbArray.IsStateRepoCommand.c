/*
 * XREFs of ?IsStateRepoCommand@CRegistryVerbArray@@QEAA_NH@Z
 * Callers:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z
 * Callees:
 *     DSA_GetItemPtr
 */

bool __fastcall CRegistryVerbArray::IsStateRepoCommand(HDSA *this, int a2)
{
  return *((_QWORD *)DSA_GetItemPtr(*this, a2) + 1) == 0LL;
}
