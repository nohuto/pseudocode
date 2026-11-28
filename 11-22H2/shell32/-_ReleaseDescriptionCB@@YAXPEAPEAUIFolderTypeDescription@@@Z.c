/*
 * XREFs of ?_ReleaseDescriptionCB@@YAXPEAPEAUIFolderTypeDescription@@@Z @ 0x180296410
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall _ReleaseDescriptionCB(__int64 *a1)
{
  SafeRelease<IFolderTypeDescription>(a1);
}
