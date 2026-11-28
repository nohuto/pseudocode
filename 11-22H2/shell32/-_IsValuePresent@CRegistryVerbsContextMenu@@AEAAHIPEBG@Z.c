/*
 * XREFs of ?_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z @ 0x180066414
 * Callers:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180098B70 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1800CCE80 (-InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_Execute@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@I@Z @ 0x1800CD164 (-_Execute@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@I@Z.c)
 *     ?ShouldConsiderCurrentFolderAsSelection@CRegistryVerbsContextMenu@@AEAA_NI@Z @ 0x18011C904 (-ShouldConsiderCurrentFolderAsSelection@CRegistryVerbsContextMenu@@AEAA_NI@Z.c)
 *     ?_IsVisible@CRegistryVerbsContextMenu@@AEAAHHI@Z @ 0x1803F26A0 (-_IsVisible@CRegistryVerbsContextMenu@@AEAAHHI@Z.c)
 *     ?_SupportsType@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x1803F2CDC (-_SupportsType@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 * Callees:
 *     ?GetValue@CRegistryVerbArray@@QEAAJHPEBG0PEAKPEAX1@Z @ 0x18009B6B0 (-GetValue@CRegistryVerbArray@@QEAAJHPEBG0PEAKPEAX1@Z.c)
 */

_BOOL8 __fastcall CRegistryVerbsContextMenu::_IsValuePresent(
        CRegistryVerbsContextMenu *this,
        int a2,
        const unsigned __int16 *a3)
{
  return CRegistryVerbArray::GetValue((CRegistryVerbsContextMenu *)((char *)this + 136), a2, 0LL, a3, 0LL, 0LL, 0LL) >= 0;
}
