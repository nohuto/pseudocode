/*
 * XREFs of ?Create@?$ClassInfo@VBannerContainer@Banners@FileExplorer@Windows@Microsoft@@VCFrameModule@@V?$StandardCreator@VBannerContainer@Banners@FileExplorer@Windows@Microsoft@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z
 * Callers:
 *     ?Register@?$ClassInfo@VBannerContainer@Banners@FileExplorer@Windows@Microsoft@@VCFrameModule@@V?$StandardCreator@VBannerContainer@Banners@FileExplorer@Windows@Microsoft@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@0@@Z
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 */

__int64 __fastcall DirectUI::ClassInfo<Microsoft::Windows::FileExplorer::Banners::BannerContainer,CFrameModule,DirectUI::StandardCreator<Microsoft::Windows::FileExplorer::Banners::BannerContainer>>::Create(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        DirectUI **a6)
{
  DirectUI *v6; // rax
  DirectUI *v7; // rbx
  int v8; // edi
  __int64 v10; // [rsp+28h] [rbp-10h]

  *a6 = 0LL;
  v6 = (DirectUI *)wil::details::heap_allocator::allocate(0x10uLL);
  v7 = v6;
  if ( v6 )
  {
    DirectUI::ClassInfoBase::ClassInfoBase((__int64)v6);
    LODWORD(v10) = 0;
    *(_QWORD *)v7 = &DirectUI::ClassInfo<Microsoft::Windows::FileExplorer::Banners::BannerContainer,CFrameModule,DirectUI::StandardCreator<Microsoft::Windows::FileExplorer::Banners::BannerContainer>>::`vftable';
    v8 = DirectUI::ClassInfoBase::Initialize(
           (__int64)v7,
           (__int64)&_ImageBase,
           (__int64)L"BannerContainer",
           0LL,
           0LL,
           v10);
    if ( v8 < 0 )
    {
      DirectUI::HDelete<DirectUI::ClassInfo<PauseButton,CheckButton,DirectUI::StandardCreator<PauseButton>>>(v7);
    }
    else
    {
      *a6 = v7;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
