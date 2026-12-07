/*
 * XREFs of ?Create@MetadataLayout@@SAJPEAPEAVLayout@DirectUI@@@Z
 * Callers:
 *     ?Create@CPreviewMetadataInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 *     ?Create@CSaveDialogPreviewMetadataInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 */

__int64 __fastcall MetadataLayout::Create(struct DirectUI::Layout **a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx
  __int64 result; // rax

  *a1 = 0LL;
  v2 = wil::details::heap_allocator::allocate(0x58uLL);
  v3 = v2;
  if ( !v2 )
  {
    return 2147942414LL;
  }
  DirectUI::Layout::Layout((__int64)v2);
  v3[4] = 0LL;
  v3[5] = 0LL;
  v3[8] = 0LL;
  *v3 = &MetadataLayout::`vftable';
  result = 0LL;
  *((_BYTE *)v3 + 84) = 0;
  *a1 = (struct DirectUI::Layout *)v3;
  return result;
}
