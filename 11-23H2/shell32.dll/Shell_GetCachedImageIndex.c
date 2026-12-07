/*
 * XREFs of Shell_GetCachedImageIndex
 * Callers:
 *     <none>
 * Callees:
 *     Shell_GetCachedImageIndexW
 */

// attributes: thunk
int __stdcall Shell_GetCachedImageIndex(PCWSTR pwszIconPath, int iIconIndex, UINT uIconFlags)
{
  return Shell_GetCachedImageIndexW(pwszIconPath, iIconIndex, uIconFlags);
}
