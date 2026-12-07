/*
 * XREFs of ?FindNonMRTImageSubstring@MRTUtils@@YAPEBGPEBG@Z
 * Callers:
 *     ?CreateIconFromImagePath@@YAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z
 *     ?ProcessMRTFilePath@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEAW4DEVICE_SCALE_FACTOR@@PEBW4TILE_DUI_TEMPLATE@@PEAW4TILE_THEME_SELECTOR@@11PEAPEAGPEA_N@Z
 * Callees:
 *     <none>
 */

LPCWCH __fastcall MRTUtils::FindNonMRTImageSubstring(LPCWCH lpString2, const unsigned __int16 *a2)
{
  LPCWCH v2; // rbx
  __int64 v3; // rax

  v2 = lpString2;
  v3 = -1LL;
  do
  {
    ++v3;
  }
  while ( lpString2[v3] );
  if ( (int)v3 > 11 )
  {
    LODWORD(v3) = 11;
  }
  if ( CompareStringOrdinal(L"ms-appx:///", 11, lpString2, v3, 1) == 2 )
  {
    v2 += 11;
  }
  return v2;
}
