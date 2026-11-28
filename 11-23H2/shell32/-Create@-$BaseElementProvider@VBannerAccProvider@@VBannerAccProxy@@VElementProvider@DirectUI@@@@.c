/*
 * XREFs of ?Create@?$BaseElementProvider@VBannerAccProvider@@VBannerAccProxy@@VElementProvider@DirectUI@@@@SAJPEAVElement@DirectUI@@PEAVInvokeHelper@3@PEAPEAVElementProvider@3@@Z @ 0x18016672C
 * Callers:
 *     ?GetElementProviderImpl@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVInvokeHelper@DirectUI@@PEAPEAVElementProvider@7@@Z @ 0x180166900 (-GetElementProviderImpl@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVInvokeHelper@.c)
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x18003B4C8 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall BaseElementProvider<BannerAccProvider,BannerAccProxy,DirectUI::ElementProvider>::Create(
        __int64 a1,
        __int64 a2,
        DirectUI::ElementProvider **a3)
{
  DirectUI::ElementProvider *v6; // rax
  DirectUI::ElementProvider *v7; // rbx
  int v8; // edi

  *a3 = 0LL;
  v6 = (DirectUI::ElementProvider *)wil::details::heap_allocator::allocate(0x118uLL);
  v7 = v6;
  if ( v6 )
  {
    DirectUI::ElementProvider::ElementProvider(v6);
    *((_QWORD *)v7 + 2) = &BaseElementProvider<BannerAccProvider,BannerAccProxy,DirectUI::ElementProvider>::`vftable'{for `IRawElementProviderSimple2'};
    *(_QWORD *)v7 = &BaseElementProvider<BannerAccProvider,BannerAccProxy,DirectUI::ElementProvider>::`vftable'{for `DirectUI::RefcountBase'};
    *((_QWORD *)v7 + 3) = &BaseElementProvider<BannerAccProvider,BannerAccProxy,DirectUI::ElementProvider>::`vftable'{for `IRawElementProviderFragment'};
    *((_QWORD *)v7 + 4) = &BannerAccProvider::`vftable'{for `IRawElementProviderAdviseEvents'};
    v8 = ((__int64 (__fastcall *)(DirectUI::ElementProvider *, __int64, __int64))*(&BaseElementProvider<BannerAccProvider,BannerAccProxy,DirectUI::ElementProvider>::`vftable'{for `DirectUI::RefcountBase'}
                                                                                 + 4))(
           v7,
           a1,
           a2);
    if ( v8 < 0 )
      (*(void (__fastcall **)(_QWORD *))(*((_QWORD *)v7 + 2) + 16LL))((_QWORD *)v7 + 2);
    else
      *a3 = v7;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
