/*
 * XREFs of ?_VerbCount@CRegistryVerbsContextMenu@@AEAAIXZ @ 0x180038018
 * Callers:
 *     ?_FindIndex@CRegistryVerbsContextMenu@@AEAAIPEBG@Z @ 0x180037FAC (-_FindIndex@CRegistryVerbsContextMenu@@AEAAIPEBG@Z.c)
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180086BD0 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ?_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z @ 0x1800D3F30 (-_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_VerbCount(CRegistryVerbsContextMenu *this)
{
  int v2; // eax
  unsigned int v3; // edx
  unsigned int *v4; // rax

  v2 = CRegistryVerbsContextMenu::_EnsureVerbs(this, 0);
  v3 = 0;
  if ( v2 >= 0 )
  {
    v4 = (unsigned int *)*((_QWORD *)this + 16);
    if ( v4 )
      return *v4;
  }
  return v3;
}
