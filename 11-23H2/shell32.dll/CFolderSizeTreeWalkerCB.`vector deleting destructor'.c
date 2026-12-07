/*
 * XREFs of ??_ECFolderSizeTreeWalkerCB@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFolderSizeTreeWalkerCB@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CFolderContentsInfo **__fastcall CFolderSizeTreeWalkerCB::`vector deleting destructor'(
        CFolderContentsInfo **this,
        char a2)
{
  CFolderSizeTreeWalkerCB::~CFolderSizeTreeWalkerCB(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
