/*
 * XREFs of ??_GCRegistryVerbsContextMenu@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECRegistryVerbsContextMenu@@GEI@EAAPEAXI@Z
 *     CShellFileDefExt_CreateInstance
 * Callees:
 *     ??1CRegistryVerbsContextMenu@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CRegistryVerbsContextMenu *__fastcall CRegistryVerbsContextMenu::`scalar deleting destructor'(
        CRegistryVerbsContextMenu *this,
        char a2)
{
  CRegistryVerbsContextMenu::~CRegistryVerbsContextMenu(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
