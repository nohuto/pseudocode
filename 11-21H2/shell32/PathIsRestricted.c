/*
 * XREFs of PathIsRestricted @ 0x1805A24C0
 * Callers:
 *     ?_DoesFilterAllow@CBrowseForFolder@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1802F1D88 (-_DoesFilterAllow@CBrowseForFolder@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 * Callees:
 *     SHRestricted @ 0x1800C5270 (SHRestricted.c)
 */

__int64 __fastcall PathIsRestricted(LPCWSTR pszPath)
{
  unsigned int v2; // ebx
  DWORD v3; // edi
  unsigned int DriveNumberW; // eax

  v2 = 0;
  v3 = SHRestricted(REST_NOVIEWONDRIVE);
  if ( v3 )
  {
    DriveNumberW = PathGetDriveNumberW(pszPath);
    if ( DriveNumberW != -1 )
      return _bittest((const int *)&v3, DriveNumberW);
  }
  return v2;
}
