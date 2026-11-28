/*
 * XREFs of ?Create@ColumnBalancingLayout@@SAJPEAPEAVLayout@DirectUI@@@Z @ 0x1805BD8CC
 * Callers:
 *     ?Create@CAppControlsModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x18052ED4C (-Create@CAppControlsModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x180019EC8 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 */

__int64 __fastcall ColumnBalancingLayout::Create(struct DirectUI::Layout **a1)
{
  unsigned int v1; // ebx
  DirectUI::Layout *v3; // rax
  struct DirectUI::Layout *v4; // rdi

  v1 = 0;
  *a1 = 0LL;
  v3 = (DirectUI::Layout *)wil::details::heap_allocator::allocate(0x30uLL);
  v4 = v3;
  if ( v3 )
  {
    DirectUI::Layout::Layout(v3);
    *a1 = v4;
    *(_QWORD *)v4 = &ColumnBalancingLayout::`vftable';
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v1;
}
