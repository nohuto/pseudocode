/*
 * XREFs of ViewModeFromSVID @ 0x1802A6F18
 * Callers:
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x1800A9D50 (-CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVI.c)
 *     ?GetViewMode@CFSFolderViewCB@@UEAAJPEAW4FOLDERLOGICALVIEWMODE@@@Z @ 0x18056E970 (-GetViewMode@CFSFolderViewCB@@UEAAJPEAW4FOLDERLOGICALVIEWMODE@@@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 */

__int64 __fastcall ViewModeFromSVID(const GUID *a1)
{
  _DWORD *v1; // r8
  unsigned int v2; // r9d
  const GUID *v3; // r10
  _DWORD *v4; // r8
  const GUID *v5; // r10
  _DWORD *v6; // r8
  const GUID *v7; // r10
  _DWORD *v8; // r8
  const GUID *v9; // r10
  _DWORD *v10; // r8
  const GUID *v11; // r10
  _DWORD *v12; // r8
  const GUID *v13; // r10
  _DWORD *v14; // r8
  const GUID *v15; // r10

  if ( IsEqualGUID(a1, &VID_LargeIcons) )
    goto LABEL_17;
  if ( !IsEqualGUID(v3, &VID_SmallIcons) )
  {
    if ( IsEqualGUID(v5, &VID_Thumbnails) )
    {
      *v6 = 5;
      return v2;
    }
    if ( IsEqualGUID(v7, &VID_ThumbStrip) )
    {
      *v8 = 7;
      return v2;
    }
    if ( IsEqualGUID(v9, &VID_List) )
    {
      *v10 = 3;
      return v2;
    }
    if ( IsEqualGUID(v11, &VID_Tile) )
    {
      *v12 = 6;
      return v2;
    }
    if ( IsEqualGUID(v13, &VID_Details) )
    {
      *v14 = 4;
      return v2;
    }
    if ( IsEqualGUID(v15, &VID_Content) )
    {
      *v1 = 8;
      return v2;
    }
    v2 = -2147467259;
LABEL_17:
    *v1 = 1;
    return v2;
  }
  *v4 = 2;
  return v2;
}
