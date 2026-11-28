/*
 * XREFs of ?GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z @ 0x1800B1D60
 * Callers:
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x1800917BC (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 *     ?ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ @ 0x1800B35E8 (-ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ.c)
 *     _lambda_c61c831e79e876521107156436198c2b_::operator() @ 0x180129F0C (_lambda_c61c831e79e876521107156436198c2b_--operator().c)
 * Callees:
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800B1DF4 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?SHLogicalToPhysicalDPIForImages@@YAXPEAUHWND__@@PEAH@Z @ 0x1800E1D3C (-SHLogicalToPhysicalDPIForImages@@YAXPEAUHWND__@@PEAH@Z.c)
 */

unsigned int __fastcall CListViewHost::GetPhysicalIconSizeAdjustedForDPI(CListViewHost *this, int a2)
{
  unsigned int result; // eax
  __int64 v4; // rcx
  unsigned int v5; // r9d
  unsigned int v6; // ebx
  HWND v7; // rcx
  int v8; // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_DWORD *)this + 222) )
    return 0;
  if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
  {
    v6 = (unsigned int)(24576 / *(_DWORD *)(v4 + 780)) >> 1;
    if ( v5 > v6 )
      v5 = v6 + MulDiv(24576 / *(_DWORD *)(v4 + 780) - v6, v5 - v6, 256 - v6);
    result = MulDiv(v5, a2, 96);
    if ( result > 0x100 )
      return 256;
  }
  else
  {
    v7 = *(HWND *)(v4 + 856);
    v8 = v5;
    SHLogicalToPhysicalDPIForImages(v7, &v8);
    return v8;
  }
  return result;
}
