/*
 * XREFs of ??_GCRegistryVerbsContextMenu@@EEAAPEAXI@Z @ 0x1803F0C34
 * Callers:
 *     CShellFileDefExt_CreateInstance @ 0x1800CAD40 (CShellFileDefExt_CreateInstance.c)
 *     ??_ECRegistryVerbsContextMenu@@GEI@EAAPEAXI@Z @ 0x180173160 (--_ECRegistryVerbsContextMenu@@GEI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CRegistryVerbsContextMenu@@EEAA@XZ @ 0x1803F0B04 (--1CRegistryVerbsContextMenu@@EEAA@XZ.c)
 */

CRegistryVerbsContextMenu *__fastcall CRegistryVerbsContextMenu::`scalar deleting destructor'(
        CRegistryVerbsContextMenu *this,
        char a2)
{
  CRegistryVerbsContextMenu::~CRegistryVerbsContextMenu(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
