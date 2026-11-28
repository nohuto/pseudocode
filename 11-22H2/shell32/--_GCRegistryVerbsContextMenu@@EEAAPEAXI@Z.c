/*
 * XREFs of ??_GCRegistryVerbsContextMenu@@EEAAPEAXI@Z @ 0x1803F1454
 * Callers:
 *     CShellFileDefExt_CreateInstance @ 0x1800CAC30 (CShellFileDefExt_CreateInstance.c)
 *     ??_ECRegistryVerbsContextMenu@@GEI@EAAPEAXI@Z @ 0x180172C10 (--_ECRegistryVerbsContextMenu@@GEI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CRegistryVerbsContextMenu@@EEAA@XZ @ 0x1803F1324 (--1CRegistryVerbsContextMenu@@EEAA@XZ.c)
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
