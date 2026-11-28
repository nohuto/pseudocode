/*
 * XREFs of ?_DPAProfilePathsEnumCB@@YAHPEAU_tagDPAProfilePaths@@PEAX@Z @ 0x180390B80
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     PathComparePaths @ 0x1800B3310 (PathComparePaths.c)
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
