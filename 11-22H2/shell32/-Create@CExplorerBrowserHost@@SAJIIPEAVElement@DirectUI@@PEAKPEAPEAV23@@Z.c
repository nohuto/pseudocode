/*
 * XREFs of ?Create@CExplorerBrowserHost@@SAJIIPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x1805369CC
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCExplorerBrowserHost@@VHWNDHost@DirectUI@@V?$StandardCreator@VCExplorerBrowserHost@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180536CC0 (-CreateInstance@-$ClassInfo@VCExplorerBrowserHost@@VHWNDHost@DirectUI@@V-$StandardCreator@VCExpl.c)
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x180019EC8 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     ?Destroy@CExplorerBrowserHost@@QEAAXXZ @ 0x180536CE0 (-Destroy@CExplorerBrowserHost@@QEAAXXZ.c)
 */

__int64 __fastcall CExplorerBrowserHost::Create(
        __int64 a1,
        __int64 a2,
        struct DirectUI::Element *a3,
        unsigned int *a4,
        struct DirectUI::Element **a5)
{
  DirectUI::HWNDHost *v7; // rax
  DirectUI::HWNDHost *v8; // rbx
  int v9; // edi

  *a5 = 0LL;
  v7 = (DirectUI::HWNDHost *)wil::details::heap_allocator::allocate(0x148uLL);
  v8 = v7;
  if ( v7 )
  {
    DirectUI::HWNDHost::HWNDHost(v7);
    *((_QWORD *)v8 + 40) = 0LL;
    *(_QWORD *)v8 = &CExplorerBrowserHost::`vftable';
    v9 = DirectUI::HWNDHost::Initialize(v8, 7u, 3u, a3, a4);
    if ( v9 < 0 )
      CExplorerBrowserHost::Destroy(v8);
    else
      *a5 = v8;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
