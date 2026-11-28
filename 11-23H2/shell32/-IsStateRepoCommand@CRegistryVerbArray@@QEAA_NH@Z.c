/*
 * XREFs of ?IsStateRepoCommand@CRegistryVerbArray@@QEAA_NH@Z @ 0x18011DCC4
 * Callers:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180073440 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180079F50 (DSA_GetItemPtr.c)
 */

bool __fastcall CRegistryVerbArray::IsStateRepoCommand(HDSA *this, int a2)
{
  return *((_QWORD *)DSA_GetItemPtr(*this, a2) + 1) == 0LL;
}
