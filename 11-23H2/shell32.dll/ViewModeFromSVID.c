/*
 * XREFs of ViewModeFromSVID
 * Callers:
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z
 *     ?GetViewMode@CFSFolderViewCB@@UEAAJPEAW4FOLDERLOGICALVIEWMODE@@@Z
 * Callees:
 *     IsEqualGUID
 */

__int64 __fastcall ViewModeFromSVID(_QWORD *a1)
{
  _DWORD *v1; // r8
  unsigned int v2; // r9d
  _QWORD *v3; // r10
  _DWORD *v4; // r8
  _QWORD *v5; // r10
  _DWORD *v6; // r8
  _QWORD *v7; // r10
  _DWORD *v8; // r8
  _QWORD *v9; // r10
  _DWORD *v10; // r8
  _QWORD *v11; // r10
  _DWORD *v12; // r8
  _QWORD *v13; // r10
  _DWORD *v14; // r8
  _QWORD *v15; // r10

  if ( IsEqualGUID(a1, &VID_LargeIcons) )
  {
    goto LABEL_17;
  }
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
