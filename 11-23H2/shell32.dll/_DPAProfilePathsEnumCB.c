/*
 * XREFs of ?_DPAProfilePathsEnumCB@@YAHPEAU_tagDPAProfilePaths@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     PathComparePaths
 */

__int64 __fastcall _DPAProfilePathsEnumCB(void *p, void *pData)
{
  unsigned int v4; // ebx

  v4 = 1;
  if ( (PathComparePaths((WCHAR *)p + 70, (LPCWCH)pData + 70) & 0xA) != 0 )
  {
    StringCchCopyW((char *)pData, 70LL, (char *)p);
    return 0;
  }
  return v4;
}
