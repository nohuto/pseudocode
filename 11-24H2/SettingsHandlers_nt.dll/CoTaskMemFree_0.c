/*
 * XREFs of CoTaskMemFree_0
 * Callers:
 *     ??1CRegistryChangeListener@@AEAA@XZ
 *     ?_AppxUriToResourceUri@@YAJPEAUIUri@@PEBGPEAPEAG@Z
 *     ?_CreatePackageInfo@@YAJPEBGPEAPEAE@Z
 *     ?_GetImageResourceQualifiers@@YAXPEAUIResourceCandidate@@PEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z
 *     ?_ValidateAndConvertMsAppxUri@@YAJPEBG0PEAPEAG@Z
 *     ?CombinePaths@@YAJPEBG0PEAPEAG@Z
 *     ?GenerateSortKey@@YAJPEBGPEAPEAEPEAK@Z
 *     ?GetMRTFilePath@@YAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z
 *     ?SetLastVisitedFolder@@YAJPEBG0PEAUIShellItem@@@Z
 *     DecodeRelativePath
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall CoTaskMemFree_0(LPVOID pv)
{
  CoTaskMemFree(pv);
}
