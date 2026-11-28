/*
 * XREFs of ??_ECFolderSizeTreeWalkerCB@@UEAAPEAXI@Z @ 0x18050DD50
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CFolderSizeTreeWalkerCB@@UEAA@XZ @ 0x18050DD18 (--1CFolderSizeTreeWalkerCB@@UEAA@XZ.c)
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
