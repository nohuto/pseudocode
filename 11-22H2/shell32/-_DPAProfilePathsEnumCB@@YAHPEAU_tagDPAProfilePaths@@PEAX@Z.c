/*
 * XREFs of ?_DPAProfilePathsEnumCB@@YAHPEAU_tagDPAProfilePaths@@PEAX@Z @ 0x1803913A0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     PathComparePaths @ 0x1800CF0F0 (PathComparePaths.c)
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
