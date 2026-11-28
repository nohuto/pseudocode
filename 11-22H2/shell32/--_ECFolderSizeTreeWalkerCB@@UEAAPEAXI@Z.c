/*
 * XREFs of ??_ECFolderSizeTreeWalkerCB@@UEAAPEAXI@Z @ 0x1805A54B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CFolderSizeTreeWalkerCB@@UEAA@XZ @ 0x1805A546C (--1CFolderSizeTreeWalkerCB@@UEAA@XZ.c)
 */

CFolderContentsInfo **__fastcall CFolderSizeTreeWalkerCB::`vector deleting destructor'(
        CFolderContentsInfo **this,
        char a2)
{
  CFolderSizeTreeWalkerCB::~CFolderSizeTreeWalkerCB(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
