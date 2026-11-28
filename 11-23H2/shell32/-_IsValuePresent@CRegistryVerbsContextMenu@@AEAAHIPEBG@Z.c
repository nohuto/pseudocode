/*
 * XREFs of ?_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z @ 0x1800676BC
 * Callers:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180073440 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1800CCD40 (-InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_Execute@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@I@Z @ 0x1800CD024 (-_Execute@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@I@Z.c)
 *     ?ShouldConsiderCurrentFolderAsSelection@CRegistryVerbsContextMenu@@AEAA_NI@Z @ 0x18011DDD4 (-ShouldConsiderCurrentFolderAsSelection@CRegistryVerbsContextMenu@@AEAA_NI@Z.c)
 *     ?_IsVisible@CRegistryVerbsContextMenu@@AEAAHHI@Z @ 0x1803F1E80 (-_IsVisible@CRegistryVerbsContextMenu@@AEAAHHI@Z.c)
 *     ?_SupportsType@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x1803F24BC (-_SupportsType@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 * Callees:
 *     ?GetValue@CRegistryVerbArray@@QEAAJHPEBG0PEAKPEAX1@Z @ 0x180075F80 (-GetValue@CRegistryVerbArray@@QEAAJHPEBG0PEAKPEAX1@Z.c)
 */

_BOOL8 __fastcall CRegistryVerbsContextMenu::_IsValuePresent(
        CRegistryVerbsContextMenu *this,
        int a2,
        const unsigned __int16 *a3)
{
  return CRegistryVerbArray::GetValue((CRegistryVerbsContextMenu *)((char *)this + 136), a2, 0LL, a3, 0LL, 0LL, 0LL) >= 0;
}
