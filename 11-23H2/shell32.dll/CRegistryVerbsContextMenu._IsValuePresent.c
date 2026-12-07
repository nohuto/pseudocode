/*
 * XREFs of ?_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z
 * Callers:
 *     ?_Execute@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@I@Z
 *     ?_IsVisible@CRegistryVerbsContextMenu@@AEAAHHI@Z
 *     ?_SupportsType@CRegistryVerbsContextMenu@@AEAAHI@Z
 *     ?InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z
 *     ?ShouldConsiderCurrentFolderAsSelection@CRegistryVerbsContextMenu@@AEAA_NI@Z
 * Callees:
 *     ?GetValue@CRegistryVerbArray@@QEAAJHPEBG0PEAKPEAX1@Z
 */

_BOOL8 __fastcall CRegistryVerbsContextMenu::_IsValuePresent(HDSA *this, int a2, const unsigned __int16 *a3)
{
  return CRegistryVerbArray::GetValue(this + 17, a2, 0LL, a3, 0LL, 0LL, 0LL) >= 0;
}
