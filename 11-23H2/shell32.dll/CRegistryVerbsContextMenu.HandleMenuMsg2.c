/*
 * XREFs of ?HandleMenuMsg2@CRegistryVerbsContextMenu@@UEAAJI_K_JPEA_J@Z
 * Callers:
 *     ?HandleMenuMsg@CRegistryVerbsContextMenu@@UEAAJI_K_J@Z
 * Callees:
 *     ?_InitMenuPopup@CRegistryVerbsContextMenu@@AEAAJPEAUHMENU__@@@Z
 */

__int64 __fastcall CRegistryVerbsContextMenu::HandleMenuMsg2(
        CRegistryVerbsContextMenu *this,
        int a2,
        HMENU a3,
        __int64 a4,
        __int64 *a5)
{
  __int64 result; // rax

  if ( a2 == 279 )
  {
    result = CRegistryVerbsContextMenu::_InitMenuPopup((CRegistryVerbsContextMenu *)((char *)this - 8), a3);
  }
  else
  {
    result = 2147500033LL;
  }
  if ( a5 )
  {
    *a5 = 0LL;
  }
  return result;
}
