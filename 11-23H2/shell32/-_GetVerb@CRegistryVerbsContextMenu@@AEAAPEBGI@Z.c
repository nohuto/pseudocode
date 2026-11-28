/*
 * XREFs of ?_GetVerb@CRegistryVerbsContextMenu@@AEAAPEBGI@Z @ 0x18006A7D0
 * Callers:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180073440 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z @ 0x1800E7A90 (-_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180079F50 (DSA_GetItemPtr.c)
 *     ?_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z @ 0x1800CD208 (-_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z.c)
 */

const unsigned __int16 *__fastcall CRegistryVerbsContextMenu::_GetVerb(HDSA *this, unsigned int a2)
{
  int v4; // eax
  __int64 v5; // r8

  v4 = CRegistryVerbsContextMenu::_EnsureVerbs((CRegistryVerbsContextMenu *)this, a2);
  v5 = 0LL;
  if ( v4 >= 0 )
    return (const unsigned __int16 *)((char *)DSA_GetItemPtr(this[17], a2) + 16);
  return (const unsigned __int16 *)v5;
}
