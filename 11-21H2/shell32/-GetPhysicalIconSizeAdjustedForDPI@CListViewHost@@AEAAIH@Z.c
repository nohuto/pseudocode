/*
 * XREFs of ?GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z @ 0x18006132C
 * Callers:
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x18005F23C (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 *     ?ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ @ 0x1800608F8 (-ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ.c)
 *     _lambda_2f349a2f27aab87ed6bcc71e22ba9849_::operator() @ 0x18011F7E4 (_lambda_2f349a2f27aab87ed6bcc71e22ba9849_--operator().c)
 * Callees:
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800613C0 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?SHLogicalToPhysicalDPIForImages@@YAXPEAUHWND__@@PEAH@Z @ 0x1800EC7D4 (-SHLogicalToPhysicalDPIForImages@@YAXPEAUHWND__@@PEAH@Z.c)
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
