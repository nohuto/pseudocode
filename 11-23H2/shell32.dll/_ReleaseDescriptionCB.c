/*
 * XREFs of ?_ReleaseDescriptionCB@@YAXPEAPEAUIFolderTypeDescription@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIFolderTypeDescription@@@@YAXPEAPEAUIFolderTypeDescription@@@Z
 */

// attributes: thunk
void __fastcall _ReleaseDescriptionCB(__int64 *a1)
{
  SafeRelease<IFolderTypeDescription>(a1);
}
