/*
 * XREFs of ??_ENavPanePinnedFolderOptionBase@@MEAAPEAXI@Z @ 0x18011CA30
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

NavPanePinnedFolderOptionBase *__fastcall NavPanePinnedFolderOptionBase::`vector deleting destructor'(
        NavPanePinnedFolderOptionBase *this,
        char a2)
{
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
