/*
 * XREFs of ??_ENavPanePinnedFolderOptionBase@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

NavPanePinnedFolderOptionBase *__fastcall NavPanePinnedFolderOptionBase::`vector deleting destructor'(
        NavPanePinnedFolderOptionBase *this,
        char a2)
{
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
